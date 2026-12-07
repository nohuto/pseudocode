/*
 * XREFs of MiOpenHotPatchFile
 * Callers:
 *     MiApplyImageHotPatchRequest
 *     MiCreatePatchSectionRequest
 *     MiLoadHotPatch
 *     MiLoadHotPatchForUserSid
 * Callees:
 *     __security_check_cookie
 *     FsRtlpPrepareExtraCreateParametersForCreate
 *     IopCreateFile
 *     memset_0
 *     MiCreateSystemSection
 *     MiMapImageInSystemSpace
 *     MiSectionControlArea
 *     MiUnmapImageInSystemSpace
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetSessionIdEx
 *     RtlFindHotPatchBase
 *     RtlFindHotPatchInformation
 *     RtlImageNtHeaderEx
 */

__int64 __fastcall MiOpenHotPatchFile(
        __int64 a1,
        int a2,
        char a3,
        HANDLE *a4,
        PVOID *a5,
        _OWORD *a6,
        _DWORD *a7,
        int *a8)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // r14d
  BOOL v15; // esi
  __int64 v16; // rdx
  int SystemSection; // ebx
  __int64 v18; // r9
  int v19; // ebx
  unsigned int v20; // r14d
  int v21; // eax
  int SessionId; // ecx
  __int64 *v23; // rax
  ULONG64 v24; // r14
  PIMAGE_NT_HEADERS v25; // rbx
  unsigned __int16 Machine; // ax
  unsigned int *HotPatchInformation; // rax
  char *HotPatchBase; // rax
  __int64 v29; // r10
  int v31; // [rsp+40h] [rbp-188h]
  int v32; // [rsp+48h] [rbp-180h]
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-178h]
  PVOID Object; // [rsp+88h] [rbp-140h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp-138h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+A0h] [rbp-128h] BYREF
  _SLIST_ENTRY v38; // [rsp+A8h] [rbp-120h] BYREF
  __int64 v39; // [rsp+B8h] [rbp-110h]
  __int64 v40; // [rsp+C0h] [rbp-108h]
  __int128 v41; // [rsp+C8h] [rbp-100h]
  int *v42; // [rsp+D8h] [rbp-F0h]
  HANDLE *v43; // [rsp+E0h] [rbp-E8h]
  PVOID *v44; // [rsp+E8h] [rbp-E0h]
  ULONG_PTR BugCheckParameter4[2]; // [rsp+F0h] [rbp-D8h] BYREF
  __int128 v46; // [rsp+100h] [rbp-C8h]
  __int64 v47; // [rsp+110h] [rbp-B8h]
  NTSTATUS v48[6]; // [rsp+118h] [rbp-B0h] BYREF
  PVOID BaseOfImage[2]; // [rsp+130h] [rbp-98h] BYREF
  __int128 v50; // [rsp+140h] [rbp-88h]
  __int128 v51; // [rsp+150h] [rbp-78h]
  __int128 v52; // [rsp+160h] [rbp-68h]
  __int128 v53; // [rsp+170h] [rbp-58h]

  v43 = a4;
  v44 = a5;
  v42 = a8;
  v38.Next = (_SLIST_ENTRY *)48;
  v40 = 576LL;
  *(_OWORD *)v48 = 0LL;
  memset_0(BaseOfImage, 0, 0x50uLL);
  OutHeaders = 0LL;
  Object = 0LL;
  Handle = 0LL;
  *((_QWORD *)&v38.Next + 1) = 0LL;
  v39 = a1;
  v41 = 0LL;
  *(_OWORD *)BugCheckParameter4 = 0LL;
  v46 = 0LL;
  LOWORD(BugCheckParameter4[0]) = 40;
  v47 = PdcCreateWatchdogAroundClientCall(v11, v10, v12, v13);
  v14 = 0;
  v15 = 1;
  if ( v47 != 1 )
  {
    v14 = 64;
  }
  LODWORD(NumberOfBytes) = 0;
  SystemSection = IopCreateFile(
                    &Handle,
                    32,
                    &v38,
                    v48,
                    0LL,
                    128,
                    5,
                    1u,
                    96,
                    0LL,
                    NumberOfBytes,
                    0,
                    0LL,
                    256,
                    v14,
                    (__int16 *)BugCheckParameter4);
  if ( SystemSection >= 0 )
  {
    LODWORD(v38.Next) = 48;
    *((_QWORD *)&v38.Next + 1) = 0LL;
    LODWORD(v40) = 576;
    v39 = 0LL;
    v41 = 0LL;
    if ( a2 )
    {
      v19 = 2;
      v20 = 285212672;
      v21 = 0;
      SessionId = -1;
    }
    else
    {
      v19 = 16;
      v20 = 0x1000000;
      SessionId = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
      v21 = 1;
    }
    LOBYTE(v16) = a3;
    SystemSection = MiCreateSystemSection(
                      (__int64 *)&Object,
                      v16,
                      (__int64)&v38,
                      v18,
                      v19,
                      v20,
                      0,
                      (ULONG_PTR)Handle,
                      v31,
                      v32,
                      SessionId,
                      v21,
                      a3);
    if ( SystemSection >= 0 )
    {
      v23 = (__int64 *)MiSectionControlArea((__int64)Object);
      SystemSection = MiMapImageInSystemSpace(v23, 1, (__int64)BaseOfImage);
      if ( SystemSection >= 0 )
      {
        v24 = (unsigned __int64)(unsigned int)v50 << 12;
        SystemSection = RtlImageNtHeaderEx(0, BaseOfImage[0], v24, &OutHeaders);
        if ( SystemSection >= 0 )
        {
          v25 = OutHeaders;
          if ( &OutHeaders->OptionalHeader < (_IMAGE_OPTIONAL_HEADER64 *)OutHeaders
            || &OutHeaders->OptionalHeader > (_IMAGE_OPTIONAL_HEADER64 *)((char *)BaseOfImage[0] + v24) )
          {
            SystemSection = -1073741701;
          }
          else
          {
            if ( v24 >= 0xFFFFFFFF )
            {
              SystemSection = -1073739516;
              goto LABEL_31;
            }
            Machine = OutHeaders->FileHeader.Machine;
            if ( Machine != 0x8664 && Machine != 332 )
            {
              v15 = Machine == 0xAA64;
            }
            if ( !v15 )
            {
              SystemSection = -1073741701;
              goto LABEL_31;
            }
            HotPatchInformation = (unsigned int *)RtlFindHotPatchInformation((char *)BaseOfImage[0], v42);
            if ( !HotPatchInformation )
            {
              SystemSection = -1073741701;
              goto LABEL_31;
            }
            if ( a7 )
            {
              HotPatchBase = RtlFindHotPatchBase(HotPatchInformation, 0);
              if ( !HotPatchBase )
              {
                SystemSection = -1073741701;
                goto LABEL_31;
              }
              *a7 = *((_DWORD *)HotPatchBase + 3);
              a7[1] = *((_DWORD *)HotPatchBase + 2);
              a7[3] = v25->OptionalHeader.CheckSum;
              a7[4] = v25->FileHeader.TimeDateStamp;
              a7[6] = *(_DWORD *)(v29 + 8);
            }
            *v43 = Handle;
            Handle = 0LL;
            if ( v44 )
            {
              *v44 = Object;
              Object = 0LL;
            }
            if ( a6 )
            {
              *a6 = *(_OWORD *)BaseOfImage;
              a6[1] = v50;
              a6[2] = v51;
              a6[3] = v52;
              a6[4] = v53;
              BaseOfImage[0] = 0LL;
            }
            SystemSection = 0;
          }
        }
      }
    }
  }
LABEL_31:
  if ( BaseOfImage[0] )
  {
    MiUnmapImageInSystemSpace((ULONG_PTR *)BaseOfImage);
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'pHmM');
  }
  if ( Handle )
  {
    ObCloseHandle(Handle, 0);
  }
  return (unsigned int)SystemSection;
}

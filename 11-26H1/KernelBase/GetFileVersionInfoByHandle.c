/*
 * XREFs of GetFileVersionInfoByHandle @ 0x1800A37E0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     CreateFileMappingNumaW @ 0x1800A3B90 (CreateFileMappingNumaW.c)
 *     MapViewOfFileExNuma @ 0x1800A3F70 (MapViewOfFileExNuma.c)
 *     FindVersionResourceSafe @ 0x1800A481C (FindVersionResourceSafe.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800A4938 (_ExtractVersionResource16WByHandle.c)
 *     UnmapViewOfFile2 @ 0x1800A4F90 (UnmapViewOfFile2.c)
 *     MergeLNFixedVerInfo @ 0x1800F0938 (MergeLNFixedVerInfo.c)
 *     FilterCorruptedModuleException @ 0x180134E18 (FilterCorruptedModuleException.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall GetFileVersionInfoByHandle(char a1, void *a2, _QWORD *a3, _DWORD *a4)
{
  ULONG LastErrorValue; // esi
  void *v7; // r13
  __int64 v8; // r15
  HANDLE FileMappingNumaW; // rax
  void *v10; // r12
  unsigned __int64 v11; // rax
  unsigned __int16 *VersionResourceSafe; // rax
  unsigned int v13; // edx
  SIZE_T v14; // rdx
  HLOCAL v15; // rax
  unsigned int v16; // ecx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  int v19; // esi
  unsigned int VersionResource16WByHandle; // eax
  unsigned int v22; // edx
  unsigned int v23; // ebx
  HLOCAL v24; // r9
  int v25; // [rsp+40h] [rbp-78h]
  unsigned int v26; // [rsp+48h] [rbp-70h] BYREF
  void *Src; // [rsp+50h] [rbp-68h]
  unsigned int v28; // [rsp+58h] [rbp-60h]
  _DWORD Size[3]; // [rsp+5Ch] [rbp-5Ch]
  HANDLE v30; // [rsp+68h] [rbp-50h]
  unsigned __int64 v31; // [rsp+70h] [rbp-48h]
  __int64 v32; // [rsp+78h] [rbp-40h]

  LastErrorValue = 0;
  v7 = 0LL;
  v8 = 0LL;
  if ( !a4 || !a3 )
  {
    v10 = 0LL;
    LastErrorValue = 87;
    goto LABEL_31;
  }
  FileMappingNumaW = CreateFileMappingNumaW(a2, 0LL, 0x11000002u, 0, 0, 0LL, 0xFFFFFFFF);
  v10 = FileMappingNumaW;
  v30 = FileMappingNumaW;
  if ( FileMappingNumaW )
  {
    v11 = (unsigned __int64)MapViewOfFileExNuma(FileMappingNumaW, 4u, 0, 0, 0LL, 0LL, 0xFFFFFFFF);
    v7 = (void *)v11;
    v31 = v11;
    if ( v11 )
    {
      v8 = v11 | 2;
      v32 = v11 | 2;
      v26 = 0;
      *(_QWORD *)&Size[1] = 0LL;
      LODWORD(Src) = a1 & 1;
      VersionResourceSafe = (unsigned __int16 *)FindVersionResourceSafe(a1 & 1, v11 | 2, &v26);
      *(_QWORD *)&Size[1] = VersionResourceSafe;
      if ( VersionResourceSafe )
      {
        if ( v26 >= 0x5C
          && *VersionResourceSafe >= 0x5Cu
          && (v13 = *VersionResourceSafe, v13 <= v26)
          && *VersionResourceSafe <= 0x8000u
          && *((_DWORD *)VersionResourceSafe + 10) == -17890115 )
        {
          Size[0] = (v13 + 3) & 0xFFFFFFFC;
          v28 = Size[0];
          v14 = (2 * Size[0]) | 4u;
          *a4 = v14;
          v15 = LocalAlloc(0x40u, v14);
          *a3 = v15;
          if ( v15 )
          {
            v16 = (unsigned __int16)**(_WORD **)&Size[1];
            if ( v16 >= Size[0] )
              v16 = Size[0];
            v17 = v16;
            v28 = v16;
            memcpy_0(v15, *(const void **)&Size[1], v16);
            v28 = (v17 + 3) & 0xFFFFFFFC;
            *(_DWORD *)(v28 + *a3) = 1479689542;
            *(_WORD *)*a3 = (v17 + 3) & 0xFFFC;
            if ( (_DWORD)Src && (a1 & 2) != 0 )
              MergeLNFixedVerInfo(v8, *a3);
            v18 = 1;
            goto LABEL_23;
          }
          v19 = 8;
        }
        else
        {
          v19 = 13;
        }
        v25 = v19;
      }
      else
      {
        v25 = 1813;
      }
      v18 = 0;
      LastErrorValue = v25;
      goto LABEL_23;
    }
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
LABEL_31:
    v18 = 0;
    goto LABEL_23;
  }
  Src = 0LL;
  LastErrorValue = NtCurrentTeb()->LastErrorValue;
  if ( LastErrorValue == 2 )
    goto LABEL_31;
  VersionResource16WByHandle = ExtractVersionResource16WByHandle(a2);
  if ( !VersionResource16WByHandle )
  {
    LastErrorValue = 1812;
    goto LABEL_31;
  }
  if ( VersionResource16WByHandle < 0x48
    || (v22 = *(unsigned __int16 *)Src, v22 > VersionResource16WByHandle)
    || (unsigned __int16)v22 > 0x8000u )
  {
    LastErrorValue = 13;
    LocalFree(Src);
    goto LABEL_31;
  }
  v23 = (VersionResource16WByHandle + 3) & 0xFFFFFFFC;
  *a4 = 3 * v23;
  v24 = LocalAlloc(0x40u, 3 * v23);
  *a3 = v24;
  if ( v24 )
  {
    if ( *(unsigned __int16 *)Src < v23 )
      v23 = *(unsigned __int16 *)Src;
    memcpy_0(v24, Src, v23);
    *(_WORD *)*a3 = v23;
    v18 = 1;
    LastErrorValue = 0;
  }
  else
  {
    v18 = 0;
    LastErrorValue = 8;
  }
  LocalFree(Src);
LABEL_23:
  if ( v7 )
  {
    LdrResRelease(v8, 0LL, (8 * (a1 & 1)) | 0x1100u);
    UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, v7, 0);
  }
  if ( v10 )
    CloseHandle(v10);
  if ( !v18 )
    SetLastError_0(LastErrorValue);
  return v18;
}

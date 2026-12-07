/*
 * XREFs of CmLoadKey
 * Callers:
 *     CmLoadDifferencingKey
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpAllocatePool
 *     CmpAttachToRegistryProcess
 *     CmpCmdHiveOpen
 *     CmpDestroyHive
 *     CmpDetachFromRegistryProcess
 *     CmpLoadKeyCommon
 *     CmpOpenHiveFile
 *     CmpQueryHiveRedirectionFileList
 *     CmpReleaseHiveLoadUnloadRundown
 *     CmpResolveHiveLoadConflict
 *     CmSiFreeMemory
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     SetFailureLocation
 *     ZwClose
 */

__int64 __fastcall CmLoadKey(
        __int64 a1,
        UNICODE_STRING *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        _KEVENT *a8,
        __int64 a9,
        char a10,
        __int64 *a11,
        volatile signed __int64 **a12)
{
  __int64 v15; // rdi
  unsigned __int16 *v16; // rax
  unsigned int v17; // ecx
  char v18; // r14
  struct _PRIVILEGE_SET *Pool; // rax
  int v20; // ecx
  char v21; // bl
  PVOID v22; // rax
  char v23; // dl
  int v24; // eax
  int v25; // ebx
  ULONG_PTR v26; // rsi
  char v27; // r13
  int KeyCommon; // eax
  __int64 v29; // r8
  unsigned int i; // edx
  __int64 v32; // r8
  int v33; // r11d
  unsigned int v34; // r8d
  __int64 v35; // rcx
  char v36; // al
  int v37; // r9d
  int v38; // r10d
  int v39; // edx
  int v40; // r9d
  int v41; // r10d
  char v42; // al
  unsigned __int8 *v43; // rdx
  unsigned __int8 v44; // r9
  NTSTATUS v45; // ebx
  int Conflict; // ebx
  UNICODE_STRING *p_Destination; // rax
  void *v48; // rcx
  NTSTATUS v49; // eax
  int Object; // [rsp+20h] [rbp-E0h]
  char v51[4]; // [rsp+60h] [rbp-A0h] BYREF
  char v52[4]; // [rsp+64h] [rbp-9Ch] BYREF
  __int16 v53; // [rsp+68h] [rbp-98h] BYREF
  ULONG_PTR v54; // [rsp+70h] [rbp-90h] BYREF
  PVOID v55; // [rsp+78h] [rbp-88h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-80h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+88h] [rbp-78h] BYREF
  __int64 v58; // [rsp+90h] [rbp-70h] BYREF
  volatile signed __int64 **v59; // [rsp+98h] [rbp-68h]
  _KEVENT *v60; // [rsp+A0h] [rbp-60h]
  __int64 v61; // [rsp+A8h] [rbp-58h]
  __int64 v62; // [rsp+B0h] [rbp-50h]
  __int64 *v63; // [rsp+B8h] [rbp-48h]
  UNICODE_STRING Destination; // [rsp+C0h] [rbp-40h] BYREF
  _KAPC_STATE ApcState; // [rsp+D0h] [rbp-30h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v66[2]; // [rsp+100h] [rbp+0h] BYREF
  PPRIVILEGE_SET *v67; // [rsp+120h] [rbp+20h]
  __int64 v68; // [rsp+128h] [rbp+28h]
  PVOID *v69; // [rsp+130h] [rbp+30h]
  __int64 v70; // [rsp+138h] [rbp+38h]
  char *v71; // [rsp+140h] [rbp+40h]
  __int64 v72; // [rsp+148h] [rbp+48h]
  char *v73; // [rsp+150h] [rbp+50h]
  __int64 v74; // [rsp+158h] [rbp+58h]
  PVOID *v75; // [rsp+160h] [rbp+60h]
  __int64 v76; // [rsp+168h] [rbp+68h]
  __int64 v77; // [rsp+170h] [rbp+70h]
  __int64 v78; // [rsp+178h] [rbp+78h]
  __int64 v79; // [rsp+180h] [rbp+80h]
  __int64 v80; // [rsp+188h] [rbp+88h]
  __int64 v81; // [rsp+190h] [rbp+90h]
  __int64 v82; // [rsp+198h] [rbp+98h]
  __int64 v83; // [rsp+1A0h] [rbp+A0h]
  __int64 v84; // [rsp+1A8h] [rbp+A8h]
  __int64 v85; // [rsp+1B0h] [rbp+B0h]
  __int64 v86; // [rsp+1B8h] [rbp+B8h]
  __int64 v87; // [rsp+1C0h] [rbp+C0h]
  int v88; // [rsp+1C8h] [rbp+C8h]
  int v89; // [rsp+1CCh] [rbp+CCh]
  __int64 *v90; // [rsp+1D0h] [rbp+D0h]
  __int64 v91; // [rsp+1D8h] [rbp+D8h]
  struct _EVENT_DATA_DESCRIPTOR v92; // [rsp+1E0h] [rbp+E0h] BYREF
  PPRIVILEGE_SET *p_Privileges; // [rsp+200h] [rbp+100h]
  __int64 v94; // [rsp+208h] [rbp+108h]
  ULONG_PTR *v95; // [rsp+210h] [rbp+110h]
  __int64 v96; // [rsp+218h] [rbp+118h]
  __int64 *v97; // [rsp+220h] [rbp+120h]
  __int64 v98; // [rsp+228h] [rbp+128h]

  v61 = a5;
  v58 = a6;
  v60 = a8;
  v15 = 0LL;
  v62 = a9;
  v63 = a11;
  v59 = a12;
  v16 = *(unsigned __int16 **)(a1 + 16);
  v52[0] = 0;
  Destination = 0LL;
  v54 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  Handle = 0LL;
  LODWORD(v55) = 0;
  v17 = *v16;
  if ( (unsigned __int16)v17 >= 2u )
  {
    for ( i = v17 >> 1; i; *(_WORD *)v32 -= 2 )
    {
      v32 = *(_QWORD *)(a1 + 16);
      if ( *(_WORD *)(*(_QWORD *)(v32 + 8) + 2LL * --i) != 92 )
      {
        break;
      }
    }
  }
  v18 = 1;
  if ( **(_WORD **)(a1 + 16) < 2u )
  {
    v25 = -1073741811;
    goto LABEL_78;
  }
  Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 0x104uLL, 0x62534D43u);
  Privileges = Pool;
  if ( !Pool )
  {
    v25 = -1073741670;
    goto LABEL_78;
  }
  Destination.Buffer = (wchar_t *)Pool;
  Destination.MaximumLength = 260;
  if ( CmpQueryHiveRedirectionFileList(*(PUNICODE_STRING *)(a1 + 16), &Destination) )
  {
    p_Destination = &Destination;
    if ( Destination.Length == 2 )
    {
      p_Destination = a2;
    }
    a2 = p_Destination;
  }
  if ( !CmpAcquireHiveLoadUnloadRundown() )
  {
    v25 = -1073741431;
    goto LABEL_21;
  }
  v20 = (a3 & 0x2000) != 0 ? 3 : 0;
  v21 = v20 | 8;
  if ( (a3 & 0x4000) == 0 )
  {
    v21 = v20;
  }
  v22 = CmpAllocatePool(POOL_FLAG_PAGED, 0x1B0uLL, 0x33394D43u);
  v15 = (__int64)v22;
  if ( !v22 )
  {
    v25 = -1073741670;
    goto LABEL_20;
  }
  v51[0] = 1;
  v23 = v21 | 4;
  if ( !v58 )
  {
    v23 = v21;
  }
  v24 = CmpCmdHiveOpen(
          a2,
          1,
          v51,
          (__int64)&v54,
          ((a3 & 0xFFFFF223 | (2 * (a3 & 0x480 | (2 * (a3 & 0x20 | ((a3 & 4) << 6)))))) << 19) | 0x1190001,
          v23,
          (void *)v62,
          (__int64)v52,
          v22);
  v25 = v24;
  if ( v24 < 0 )
  {
    if ( v24 != -1073741757 )
    {
      SetFailureLocation(v15, 0, 31, v24, 16);
      v26 = v54;
      goto LABEL_18;
    }
    if ( (int)CmpOpenHiveFile(a2, 0, &Handle, (int *)&v55, 8u, (void *)v62, 0LL, 0LL, 0LL, v15) < 0 )
    {
      Object = 32;
    }
    else
    {
      v55 = 0LL;
      v45 = ObReferenceObjectByHandle(Handle, 0, *(POBJECT_TYPE *)CmIoFileObjectType, 0, &v55, 0LL);
      ZwClose(Handle);
      if ( v45 < 0 )
      {
        Object = 48;
      }
      else
      {
        Conflict = CmpResolveHiveLoadConflict(a1, (__int64)v55, a3, v61, v60, v15, a10, v63, v59);
        ObfDereferenceObject(v55);
        if ( Conflict >= 0 )
        {
          v26 = v54;
          goto LABEL_17;
        }
        Object = 64;
      }
    }
    v25 = -1073741757;
    SetFailureLocation(v15, 0, 31, -1073741757, Object);
    v26 = v54;
    goto LABEL_18;
  }
  v26 = v54;
  if ( (a3 & 0x2000) != 0 )
  {
    v48 = *(void **)(v54 + 1544);
    Handle = 0LL;
    v49 = ObReferenceObjectByHandle(v48, 0, *(POBJECT_TYPE *)CmIoFileObjectType, 0, &Handle, 0LL);
    v25 = v49;
    if ( v49 < 0 )
    {
      SetFailureLocation(v15, 0, 31, v49, 80);
      goto LABEL_18;
    }
    v27 = a10;
    v25 = CmpResolveHiveLoadConflict(a1, (__int64)Handle, a3, v61, v60, v15, a10, v63, v59);
    ObfDereferenceObject(Handle);
    if ( v25 < 0 )
    {
      if ( v25 == -1073741275 )
      {
        goto LABEL_14;
      }
      SetFailureLocation(v15, 0, 31, v25, 96);
LABEL_18:
      if ( v26 )
      {
        CmpAttachToRegistryProcess(&ApcState);
        CmpDestroyHive(v26);
        CmpDetachFromRegistryProcess((__int64)&ApcState);
      }
      goto LABEL_20;
    }
LABEL_17:
    v25 = 0;
    goto LABEL_18;
  }
  v27 = a10;
LABEL_14:
  if ( a7 )
  {
    *(_DWORD *)(v26 + 4112) |= 0x2000u;
  }
  KeyCommon = CmpLoadKeyCommon(v26, a1, a3, v61, v58, v60, v27, v59, v51[0], v52[0], (_OWORD *)v15);
  v25 = KeyCommon;
  v26 = 0LL;
  if ( KeyCommon >= 0 )
  {
    goto LABEL_17;
  }
  SetFailureLocation(v15, 0, 31, KeyCommon, 112);
LABEL_20:
  CmpReleaseHiveLoadUnloadRundown();
LABEL_21:
  CmSiFreeMemory(Privileges);
  if ( v25 >= 0 )
  {
    if ( (unsigned int)dword_140E09F68 > 5 )
    {
      if ( (qword_140E09F78 & 0x400000000008LL) == 0
        || (v42 = 1, (qword_140E09F80 & 0x400000000008LL) != qword_140E09F80) )
      {
        v42 = 0;
      }
      if ( v42 )
      {
        v58 = 0x1000000LL;
        p_Privileges = &Privileges;
        v43 = (unsigned __int8 *)&unk_140056920;
        v98 = 8LL;
        v95 = &v54;
        v44 = 5;
        v97 = &v58;
LABEL_47:
        Privileges = (PPRIVILEGE_SET)1;
        v94 = 8LL;
        LODWORD(v54) = v25;
        v96 = 4LL;
        tlgWriteAgg((__int64)&dword_140E09F68, v43, v29, v44, &v92);
        goto LABEL_23;
      }
    }
    goto LABEL_23;
  }
  if ( v15 )
  {
    v33 = *(unsigned __int16 *)(v15 + 8);
    if ( *(_DWORD *)(v15 + 8) || *(_BYTE *)(v15 + 394) )
    {
      v34 = dword_140E09F68;
      v35 = qword_140E09F80;
      if ( (unsigned int)dword_140E09F68 > 5 )
      {
        if ( (qword_140E09F78 & 0x400000000008LL) == 0
          || (v36 = 1, (qword_140E09F80 & 0x400000000008LL) != qword_140E09F80) )
        {
          v36 = 0;
        }
        if ( v36 )
        {
          Privileges = (PPRIVILEGE_SET)1;
          v37 = *(unsigned __int16 *)(v15 + 10);
          v38 = *(unsigned __int8 *)(v15 + 394);
          v67 = &Privileges;
          v69 = (PVOID *)&v54;
          v71 = v51;
          v73 = (char *)&v53;
          v75 = &v55;
          v79 = v15 + 12;
          v83 = v15 + 108;
          v84 = (unsigned int)(12 * v37);
          v87 = v15 + 396;
          v90 = &v58;
          LOWORD(v55) = v38;
          v53 = v37;
          v80 = (unsigned int)(12 * v33);
          v81 = v15 + 10;
          v68 = 8LL;
          LODWORD(v54) = v25;
          v70 = 4LL;
          *(_WORD *)v51 = v33;
          v72 = 2LL;
          v74 = 2LL;
          v76 = 2LL;
          v77 = v15 + 8;
          v78 = 2LL;
          v82 = 2LL;
          v85 = v15 + 394;
          v86 = 2LL;
          v88 = 8 * v38;
          v89 = 0;
          v58 = 0x1000000LL;
          v91 = 8LL;
          tlgWriteAgg((__int64)&dword_140E09F68, (unsigned __int8 *)byte_140056973, v15 + 394, 0xEu, v66);
          v35 = qword_140E09F80;
          v34 = dword_140E09F68;
        }
        if ( v34 > 5 )
        {
          if ( (qword_140E09F78 & 8) == 0 || (v35 & 8) != v35 )
          {
            v18 = 0;
          }
          if ( v18 )
          {
            v39 = *(unsigned __int16 *)(v15 + 8);
            v40 = *(unsigned __int16 *)(v15 + 10);
            v41 = *(unsigned __int8 *)(v15 + 394);
            v67 = (PPRIVILEGE_SET *)&v54;
            v69 = &v55;
            v71 = (char *)&v53;
            v73 = v51;
            v77 = v15 + 12;
            v78 = (unsigned int)(12 * v39);
            v81 = v15 + 108;
            v82 = (unsigned int)(12 * v40);
            v85 = v15 + 396;
            *(_WORD *)v51 = v41;
            LOWORD(v55) = v39;
            v53 = v40;
            v79 = v15 + 10;
            v83 = v15 + 394;
            LODWORD(v54) = v25;
            v68 = 4LL;
            v70 = 2LL;
            v72 = 2LL;
            v74 = 2LL;
            v75 = (PVOID *)(v15 + 8);
            v76 = 2LL;
            v80 = 2LL;
            v84 = 2LL;
            v86 = (unsigned int)(8 * v41);
            tlgWriteTransfer_EtwWriteTransfer(&dword_140E09F68, byte_140056AD3, 0LL, 0LL, 12, v66);
          }
        }
      }
      goto LABEL_24;
    }
  }
LABEL_78:
  if ( (unsigned int)dword_140E09F68 > 5 && tlgKeywordOn((__int64)&dword_140E09F68, 0x400000000000LL) )
  {
    v44 = 4;
    p_Privileges = &Privileges;
    v43 = (unsigned __int8 *)&dword_140056C0C;
    v95 = &v54;
    goto LABEL_47;
  }
LABEL_23:
  if ( v15 )
  {
LABEL_24:
    CmSiFreeMemory((PPRIVILEGE_SET)v15);
  }
  return (unsigned int)v25;
}

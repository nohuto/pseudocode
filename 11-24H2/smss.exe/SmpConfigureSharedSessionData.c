/*
 * XREFs of SmpConfigureSharedSessionData
 * Callers:
 *     SmpLoadDataFromRegistry
 * Callees:
 *     __security_check_cookie
 *     memcpy_0
 *     SmpFreeSavedRegistryEntry
 *     SmpLogFailure
 */

NTSTATUS SmpConfigureSharedSessionData()
{
  NTSTATUS result; // eax
  __int64 *v1; // rbx
  _UNICODE_STRING *v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // r8
  NTSTATUS v5; // eax
  NTSTATUS v6; // edi
  __int64 v7; // rax
  _QWORD *v8; // rcx
  NTSTATUS v9; // eax
  NTSTATUS v10; // edi
  bool v11; // zf
  char *v12; // rbx
  char *v13; // rbx
  __int64 v14; // rdi
  char *v15; // rbx
  char *v16; // rbx
  unsigned int v17; // edi
  _BYTE *v18; // rdx
  char *v19; // rbx
  PVOID *v20; // r14
  _BYTE *v21; // r15
  char *v22; // rsi
  PVOID *v23; // r12
  __int64 v24; // rcx
  _WORD *v25; // r15
  _QWORD *v26; // rcx
  void **v27; // rax
  __int64 *v28; // r15
  _BYTE *v29; // r12
  unsigned int v30; // r14d
  __int64 *v31; // rdi
  __int64 v32; // rcx
  unsigned int v33; // r14d
  char *v34; // r12
  __int64 v35; // rcx
  char *v36; // r12
  PVOID *v37; // rdi
  unsigned int v38; // r14d
  PVOID *v39; // r15
  __int64 v40; // rcx
  char *v41; // rbx
  _QWORD *v42; // rcx
  void **v43; // rax
  NTSTATUS v44; // eax
  NTSTATUS v45; // ebx
  int v46; // r8d
  int v47; // edx
  NTSTATUS v48; // eax
  ULONG_PTR ViewSize; // [rsp+50h] [rbp-B0h] BYREF
  char *v50; // [rsp+58h] [rbp-A8h]
  LARGE_INTEGER MaximumSize; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+A0h] [rbp-60h] BYREF
  void *v54; // [rsp+D8h] [rbp-28h]
  int v55; // [rsp+E0h] [rbp-20h]
  const wchar_t *v56; // [rsp+E8h] [rbp-18h]
  int *v57; // [rsp+F0h] [rbp-10h]
  int v58; // [rsp+F8h] [rbp-8h]
  __int64 v59; // [rsp+100h] [rbp+0h]
  int v60; // [rsp+108h] [rbp+8h]
  void *v61; // [rsp+110h] [rbp+10h]
  int v62; // [rsp+118h] [rbp+18h]
  const wchar_t *v63; // [rsp+120h] [rbp+20h]
  int *v64; // [rsp+128h] [rbp+28h]
  int v65; // [rsp+130h] [rbp+30h]
  __int64 v66; // [rsp+138h] [rbp+38h]
  int v67; // [rsp+140h] [rbp+40h]
  __int64 (__fastcall *v68)(int, int, int, int, int, __int64); // [rsp+148h] [rbp+48h]
  int v69; // [rsp+150h] [rbp+50h]
  const wchar_t *v70; // [rsp+158h] [rbp+58h]
  int *v71; // [rsp+160h] [rbp+60h]
  int v72; // [rsp+168h] [rbp+68h]
  __int64 v73; // [rsp+170h] [rbp+70h]
  int v74; // [rsp+178h] [rbp+78h]
  __int64 v75; // [rsp+180h] [rbp+80h]
  int v76; // [rsp+188h] [rbp+88h]
  __int128 v77; // [rsp+190h] [rbp+90h]
  int v78; // [rsp+1A0h] [rbp+A0h]
  __int64 v79; // [rsp+1A8h] [rbp+A8h]
  int v80; // [rsp+1B0h] [rbp+B0h]

  QueryTable.Flags = 17;
  *(&ObjectAttributes.Length + 1) = 0;
  QueryTable.EntryContext = &dword_140032388;
  v54 = &SmpBuildSubSystemLists;
  QueryTable.QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)SmpConfigureSubSystems;
  v57 = &dword_140032388;
  QueryTable.Name = L"SubSystems";
  v61 = &SmpBuildSubSystemLists;
  v56 = L"Required";
  v64 = &dword_140032388;
  v63 = L"Optional";
  v71 = &dword_140032388;
  v68 = SmpConfigureExecute;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v70 = L"Execute";
  QueryTable.DefaultType = 0;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  v55 = 16;
  v58 = 0;
  v59 = 0LL;
  v60 = 0;
  v62 = 16;
  v65 = 0;
  v66 = 0LL;
  v67 = 0;
  v69 = 2;
  v72 = 0;
  v73 = 0LL;
  v74 = 0;
  v75 = 0LL;
  v76 = 0;
  v77 = 0LL;
  v78 = 0;
  v79 = 0LL;
  v80 = 0;
  qword_140032398 = (__int64)&qword_140032390;
  qword_140032390 = (__int64)&qword_140032390;
  qword_1400323A8 = (__int64)&BaseAddress;
  BaseAddress = &BaseAddress;
  qword_1400323B8 = (__int64)&qword_1400323B0;
  qword_1400323B0 = &qword_1400323B0;
  result = RtlQueryRegistryValuesEx(2u, L"Session Manager", &QueryTable, 0LL, 0LL);
  if ( result < 0 )
  {
    return result;
  }
  v1 = (__int64 *)qword_140032390;
  while ( v1 != &qword_140032390 )
  {
    v2 = (_UNICODE_STRING *)v1;
    v1 = (__int64 *)*v1;
    SmpFreeSavedRegistryEntry(v2);
  }
  if ( qword_1400323B0 == &qword_1400323B0 )
  {
    v3 = 16LL * (unsigned int)dword_140032388 + 104;
    SmpInitExecuteCmd = 0LL;
  }
  else
  {
    v7 = qword_1400323B8;
    v8 = *(_QWORD **)(qword_1400323B8 + 8);
    if ( *(PVOID **)qword_1400323B8 != &qword_1400323B0 || *v8 != qword_1400323B8 )
    {
      goto LABEL_43;
    }
    qword_1400323B8 = *(_QWORD *)(qword_1400323B8 + 8);
    *v8 = &qword_1400323B0;
    v3 = 16LL * (unsigned int)dword_140032388 + 104;
    SmpInitExecuteCmd = v7;
    if ( v7 )
    {
      v4 = *(unsigned __int16 *)(v7 + 16);
      goto LABEL_7;
    }
  }
  v4 = 0LL;
LABEL_7:
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  MaximumSize.QuadPart = v3 + (unsigned int)dword_14003238C + v4 + SmpS0InitCmd.Length + SmpDefaultLibPath.Length + 6LL;
  ObjectAttributes.Attributes = OBJ_INHERIT;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = NtCreateSection(&SmpSharedSection, 6u, &ObjectAttributes, &MaximumSize, 4u, 0x8400000u, 0LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    SmpLogFailure((__int64)"SmpConfigureSharedSessionData", 8376, v5);
    return v6;
  }
  ViewSize = 0LL;
  v9 = NtMapViewOfSection(
         SmpSharedSection,
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         &SmpMappedView,
         0LL,
         0LL,
         0LL,
         &ViewSize,
         ViewUnmap,
         0,
         4u);
  v10 = v9;
  if ( v9 < 0 )
  {
    SmpLogFailure((__int64)"SmpConfigureSharedSessionData", 8401, v9);
    return v10;
  }
  v11 = SmpS0CommandOverride == 0;
  *(_DWORD *)SmpMappedView = 0;
  if ( !v11 )
  {
    *(_DWORD *)SmpMappedView = 1;
  }
  v12 = (char *)SmpMappedView + v3;
  *((_QWORD *)SmpMappedView + 1) = v12 - (_BYTE *)SmpMappedView;
  *((_WORD *)SmpMappedView + 8) = SmpDefaultLibPath.Length;
  memcpy_0(v12, SmpDefaultLibPath.Buffer, SmpDefaultLibPath.Length);
  v13 = &v12[SmpDefaultLibPath.Length];
  *(_WORD *)v13 = 0;
  v13 += 2;
  *((_QWORD *)SmpMappedView + 3) = v13 - (_BYTE *)SmpMappedView;
  *((_WORD *)SmpMappedView + 16) = SmpS0InitCmd.Length;
  memcpy_0(v13, SmpS0InitCmd.Buffer, SmpS0InitCmd.Length);
  v14 = SmpInitExecuteCmd;
  v15 = &v13[SmpS0InitCmd.Length];
  *(_WORD *)v15 = 0;
  v16 = v15 + 2;
  *((_QWORD *)SmpMappedView + 5) = v16 - (_BYTE *)SmpMappedView;
  if ( v14 && *(_QWORD *)(v14 + 24) )
  {
    *((_WORD *)SmpMappedView + 24) = *(_WORD *)(v14 + 16);
    memcpy_0(v16, *(const void **)(v14 + 24), *(unsigned __int16 *)(v14 + 16));
    v16 += *(unsigned __int16 *)(v14 + 16);
  }
  else
  {
    *((_WORD *)SmpMappedView + 24) = 0;
  }
  *(_WORD *)v16 = 0;
  v17 = 0;
  v18 = SmpMappedView;
  v19 = v16 + 2;
  v20 = (PVOID *)BaseAddress;
  v21 = v19;
  v50 = v19;
  v22 = (char *)SmpMappedView + 104;
  if ( BaseAddress != &BaseAddress )
  {
    while ( 1 )
    {
      v23 = v20;
      v20 = (PVOID *)*v20;
      v24 = 2LL * v17;
      *(_QWORD *)&v22[8 * v24] = v21 - v18;
      *(_WORD *)&v22[8 * v24 + 8] = *((_WORD *)v23 + 8);
      memcpy_0(v21, v23[3], *((unsigned __int16 *)v23 + 8));
      ++v17;
      v25 = &v21[*((unsigned __int16 *)v23 + 8)];
      *v25 = 0;
      v21 = v25 + 1;
      v26 = *v23;
      if ( *((PVOID **)*v23 + 1) != v23 )
      {
        break;
      }
      v27 = (void **)v23[1];
      if ( *v27 != v23 )
      {
        break;
      }
      *v27 = v26;
      v26[1] = v27;
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v23);
      v18 = SmpMappedView;
      if ( v20 == &BaseAddress )
      {
        goto LABEL_25;
      }
    }
LABEL_43:
    __fastfail(3u);
  }
LABEL_25:
  *((_QWORD *)v18 + 7) = v22 - v18;
  *((_DWORD *)SmpMappedView + 16) = v17;
  *((_DWORD *)SmpMappedView + 17) = 0;
  if ( v17 )
  {
    v19 = v21;
    v22 += 16 * v17;
    v50 = v21;
  }
  v28 = (__int64 *)SmpSubSystemsRequired;
  v29 = v19;
  v30 = 0;
  if ( (__int64 *)SmpSubSystemsRequired != &SmpSubSystemsRequired )
  {
    do
    {
      v31 = v28;
      v28 = (__int64 *)*v28;
      v32 = 2LL * v30;
      *(_QWORD *)&v22[8 * v32] = v29 - (_BYTE *)SmpMappedView;
      *(_WORD *)&v22[8 * v32 + 8] = *((_WORD *)v31 + 8);
      memcpy_0(v29, (const void *)v31[3], *((unsigned __int16 *)v31 + 8));
      v33 = v30 + 1;
      v34 = &v29[*((unsigned __int16 *)v31 + 8)];
      v35 = 2LL * v33;
      *(_WORD *)v34 = 0;
      v34 += 2;
      *(_QWORD *)&v22[8 * v35] = v34 - (_BYTE *)SmpMappedView;
      *(_WORD *)&v22[8 * v35 + 8] = *((_WORD *)v31 + 16);
      memcpy_0(v34, (const void *)v31[5], *((unsigned __int16 *)v31 + 16));
      v30 = v33 + 1;
      v36 = &v34[*((unsigned __int16 *)v31 + 16)];
      *(_WORD *)v36 = 0;
      v29 = v36 + 2;
    }
    while ( v28 != &SmpSubSystemsRequired );
    v19 = v50;
  }
  *((_QWORD *)SmpMappedView + 9) = v22 - (_BYTE *)SmpMappedView;
  *((_DWORD *)SmpMappedView + 20) = v30;
  *((_DWORD *)SmpMappedView + 21) = 1;
  if ( v30 )
  {
    v19 = v29;
    v22 += 16 * v30;
  }
  v37 = (PVOID *)qword_1400323B0;
  v38 = 0;
  if ( qword_1400323B0 != &qword_1400323B0 )
  {
    do
    {
      v39 = v37;
      v37 = (PVOID *)*v37;
      v40 = 2LL * v38;
      *(_QWORD *)&v22[8 * v40] = v19 - (_BYTE *)SmpMappedView;
      *(_WORD *)&v22[8 * v40 + 8] = *((_WORD *)v39 + 8);
      memcpy_0(v19, v39[3], *((unsigned __int16 *)v39 + 8));
      ++v38;
      v41 = &v19[*((unsigned __int16 *)v39 + 8)];
      *(_WORD *)v41 = 0;
      v19 = v41 + 2;
      v42 = *v39;
      if ( *((PVOID **)*v39 + 1) != v39 )
      {
        goto LABEL_43;
      }
      v43 = (void **)v39[1];
      if ( *v43 != v39 )
      {
        goto LABEL_43;
      }
      *v43 = v42;
      v42[1] = v43;
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v39);
    }
    while ( v37 != &qword_1400323B0 );
  }
  *((_QWORD *)SmpMappedView + 11) = v22 - (_BYTE *)SmpMappedView;
  *((_DWORD *)SmpMappedView + 24) = v38;
  *((_DWORD *)SmpMappedView + 25) = 0;
  NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, SmpMappedView);
  v44 = NtDuplicateObject(
          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
          SmpSharedSection,
          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
          &SmpSharedSection,
          4u,
          2u,
          9u);
  v45 = v44;
  if ( v44 >= 0 )
  {
    ViewSize = 0LL;
    SmpMappedView = 0LL;
    v48 = NtMapViewOfSection(
            SmpSharedSection,
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            &SmpMappedView,
            0LL,
            0LL,
            0LL,
            &ViewSize,
            ViewUnmap,
            0,
            2u);
    v45 = v48;
    if ( v48 >= 0 )
    {
      return 0;
    }
    v46 = v48;
    v47 = 8522;
  }
  else
  {
    v46 = v44;
    v47 = 8501;
  }
  SmpLogFailure((__int64)"SmpConfigureSharedSessionData", v47, v46);
  return v45;
}

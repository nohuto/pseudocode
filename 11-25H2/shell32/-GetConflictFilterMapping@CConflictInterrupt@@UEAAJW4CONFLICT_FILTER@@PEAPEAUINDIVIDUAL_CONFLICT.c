/*
 * XREFs of ?GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PEAI12PEAPEAK22@Z @ 0x18033E2E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800731C8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YAJKKPEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x18033C9E0 (--$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YAJKKPEAPEAUINDIVIDUAL_CONF.c)
 *     ?_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLICT_ITEM_METADATA@@@Z @ 0x180342130 (-_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLIC.c)
 *     SafeFreeConflictItemMetadata @ 0x180343828 (SafeFreeConflictItemMetadata.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConflictInterrupt::GetConflictFilterMapping(
        __int64 a1,
        int a2,
        unsigned int **a3,
        unsigned int *a4,
        _QWORD *a5,
        unsigned int *a6,
        LPVOID *a7,
        unsigned int *a8,
        _DWORD *a9)
{
  unsigned int *v11; // r14
  void *v12; // r12
  unsigned int v13; // r15d
  int v14; // ebx
  unsigned int v15; // esi
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  unsigned int v19; // ebx
  unsigned int v20; // eax
  _DWORD *v21; // r12
  bool v22; // r13
  CConflictInterrupt *v23; // rcx
  _DWORD *v24; // rdx
  unsigned int v25; // r13d
  unsigned __int64 v26; // rcx
  unsigned int v27; // r13d
  unsigned int *v28; // r15
  _DWORD *v29; // r14
  int v30; // ebx
  int ItemMetadata; // eax
  unsigned int v33; // [rsp+20h] [rbp-C9h]
  unsigned int v34; // [rsp+24h] [rbp-C5h]
  int v35; // [rsp+24h] [rbp-C5h]
  unsigned __int64 v36; // [rsp+28h] [rbp-C1h] BYREF
  void *v37; // [rsp+30h] [rbp-B9h] BYREF
  int v38; // [rsp+38h] [rbp-B1h]
  void *v39; // [rsp+40h] [rbp-A9h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-A1h] BYREF
  unsigned int **v41; // [rsp+50h] [rbp-99h]
  unsigned int *v42; // [rsp+58h] [rbp-91h]
  _QWORD *v43; // [rsp+60h] [rbp-89h]
  unsigned int *v44; // [rsp+68h] [rbp-81h]
  LPVOID *v45; // [rsp+70h] [rbp-79h]
  unsigned int *v46; // [rsp+78h] [rbp-71h]
  _DWORD *v47; // [rsp+80h] [rbp-69h]
  unsigned int v48; // [rsp+88h] [rbp-61h] BYREF
  struct IFileOperationConflictItemsMetadata *v49; // [rsp+90h] [rbp-59h] BYREF
  __int128 v50; // [rsp+98h] [rbp-51h] BYREF
  __int128 v51; // [rsp+A8h] [rbp-41h]
  __int64 v52; // [rsp+B8h] [rbp-31h]
  _OWORD v53[2]; // [rsp+C0h] [rbp-29h] BYREF
  __int64 v54; // [rsp+E0h] [rbp-9h]

  v42 = a4;
  v41 = a3;
  v43 = a5;
  v44 = a6;
  v45 = a7;
  v46 = a8;
  v47 = a9;
  *a3 = 0LL;
  *a5 = 0LL;
  *a7 = 0LL;
  *a4 = 0;
  *a6 = 0;
  *a8 = 0;
  *a9 = 0;
  v11 = 0LL;
  v39 = 0LL;
  v12 = 0LL;
  v37 = 0LL;
  pv = 0LL;
  v33 = 0;
  v13 = 0;
  v38 = 0;
  v48 = 0;
  v14 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 32) + 24LL))(*(_QWORD *)(a1 + 32), &v48);
  if ( v14 < 0 )
    goto LABEL_49;
  v15 = v48 >> 1;
  v49 = 0LL;
  v14 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IFileOperationConflictItemsMetadata **))(a1 + 32))(
          *(_QWORD *)(a1 + 32),
          &GUID_b3cd19c7_42fc_417d_a831_9394e78705b4,
          &v49);
  if ( v14 < 0 )
    goto LABEL_46;
  if ( !a2 )
  {
    v25 = v15;
    v33 = v15;
    v36 = 0LL;
    v14 = ULongLongMult(v15, 8uLL, &v36);
    v35 = v14;
    if ( v14 >= 0 )
    {
      v14 = CTCoAllocPolicy::Alloc((void *)v26, 1, v36, &v39);
      v35 = v14;
      v11 = (unsigned int *)v39;
    }
    if ( v14 >= 0 )
    {
      v36 = 0LL;
      v14 = ULongLongMult(0LL, 8uLL, &v36);
      v35 = v14;
      if ( v14 >= 0 )
      {
        v14 = CTCoAllocPolicy::Alloc((void *)v26, 1, v36, &v37);
        v35 = v14;
      }
      if ( v14 >= 0 )
      {
        v36 = 0LL;
        v14 = ULongLongMult(v15, 4uLL, &v36);
        v35 = v14;
        if ( v14 >= 0 )
        {
          v14 = CTCoAllocPolicy::Alloc((void *)v26, 1, v36, &pv);
          v35 = v14;
        }
      }
    }
    v13 = 0;
    if ( v14 < 0 )
      goto LABEL_29;
    v27 = 0;
    if ( v15 )
    {
      v28 = v11;
      v29 = pv;
      v30 = 0;
      do
      {
        *v28 = v27;
        *v29 = v27;
        v50 = 0LL;
        v51 = 0LL;
        v52 = 0LL;
        ItemMetadata = CConflictInterrupt::_GetItemMetadata(
                         (CConflictInterrupt *)v26,
                         2 * v27,
                         v49,
                         (struct CONFLICT_ITEM_METADATA *)&v50);
        v26 = 0LL;
        if ( ItemMetadata >= 0 )
          v26 = (unsigned int)v52;
        v28[1] = v26;
        v30 += v26 != 0;
        ++v27;
        ++v29;
        v28 += 2;
      }
      while ( v27 < v15 );
      v38 = v30;
      v13 = 0;
      v14 = v35;
      v11 = (unsigned int *)v39;
    }
    goto LABEL_45;
  }
  if ( a2 == 1 )
  {
    v36 = 0LL;
    v14 = ULongLongMult(v15, 8uLL, &v36);
    if ( v14 >= 0 )
    {
      v14 = CTCoAllocPolicy::Alloc(v16, 1, v36, &v39);
      v11 = (unsigned int *)v39;
    }
    if ( v14 >= 0 )
    {
      v36 = 0LL;
      v14 = ULongLongMult(v15, 8uLL, &v36);
      if ( v14 >= 0 )
        v14 = CTCoAllocPolicy::Alloc(v17, 1, v36, &v37);
      if ( v14 >= 0 )
      {
        v36 = 0LL;
        v14 = ULongLongMult(v15, 4uLL, &v36);
        if ( v14 >= 0 )
          v14 = CTCoAllocPolicy::Alloc(v18, 1, v36, &pv);
        if ( v14 >= 0 )
        {
          v19 = 0;
          if ( v15 )
          {
            v20 = 0;
            LODWORD(v36) = 0;
            v21 = pv;
            do
            {
              v22 = 0;
              v34 = 0;
              memset(v53, 0, sizeof(v53));
              v54 = 0LL;
              if ( (int)CConflictInterrupt::_GetItemMetadata(0LL, v20, v49, (struct CONFLICT_ITEM_METADATA *)v53) < 0 )
                goto LABEL_24;
              v34 = v54;
              v50 = 0LL;
              v51 = 0LL;
              v52 = 0LL;
              if ( (int)CConflictInterrupt::_GetItemMetadata(
                          v23,
                          (int)v36 + 1,
                          v49,
                          (struct CONFLICT_ITEM_METADATA *)&v50) >= 0 )
              {
                if ( *(_QWORD *)&v53[0] == (_QWORD)v50 )
                  v22 = *((_QWORD *)&v53[0] + 1) == *((_QWORD *)&v50 + 1);
                SafeFreeConflictItemMetadata(&v50);
              }
              SafeFreeConflictItemMetadata(v53);
              if ( v22 )
              {
                *v21 = -1;
                v24 = v37;
                *((_DWORD *)v37 + 2 * v13 + 1) = v34;
                v24[2 * v13++] = v19;
              }
              else
              {
LABEL_24:
                v11[2 * v33 + 1] = v34;
                v11[2 * v33] = v19;
                *v21 = v33;
                v38 += v34 != 0;
                ++v33;
              }
              ++v19;
              v20 = v36 + 2;
              LODWORD(v36) = v36 + 2;
              ++v21;
            }
            while ( v19 < v15 );
          }
          v25 = v33;
          v14 = CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>(v15, v33, &v39);
          if ( v14 >= 0 )
            v14 = CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>(v15, v13, &v37);
          v11 = (unsigned int *)v39;
LABEL_29:
          v12 = v37;
          goto LABEL_47;
        }
      }
    }
LABEL_45:
    v12 = v37;
    goto LABEL_46;
  }
  v14 = -2147024809;
LABEL_46:
  v25 = v33;
LABEL_47:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v49);
  if ( v14 < 0 )
  {
LABEL_49:
    CoTaskMemFree(v11);
    CoTaskMemFree(v12);
    CoTaskMemFree(pv);
    return (unsigned int)v14;
  }
  *v41 = v11;
  *v42 = v25;
  *v43 = v12;
  *v44 = v13;
  *v45 = pv;
  *v46 = v15;
  *v47 = v38;
  return (unsigned int)v14;
}

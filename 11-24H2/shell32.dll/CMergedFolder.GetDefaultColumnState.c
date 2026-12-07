/*
 * XREFs of ?GetDefaultColumnState@CMergedFolder@@UEAAJIPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z
 *     ?_IsOurColumn@CMergedFolder@@IEAAHI@Z
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMergedFolder::GetDefaultColumnState(CMergedFolder *this, unsigned int a2, unsigned int *a3)
{
  unsigned int v6; // ebx
  CMergedFolder *v7; // rcx
  _DWORD *v8; // r8
  __int64 v9; // r9
  struct CMergedFldrNamespace *v10; // rax
  struct CMergedFldrNamespace *v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF

  v6 = 0;
  if ( (unsigned int)CMergedFolder::_IsOurColumn(this, a2) )
  {
    *v8 = 49;
    return v6;
  }
  v13 = 0LL;
  v12 = 0LL;
  if ( (int)CMergedFolder::_FindNamespace(v7, 4096, 4096, v9, &v12) >= 0 )
  {
    v10 = v12;
LABEL_4:
    v6 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v10)(
           *(_QWORD *)v10,
           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           &v13);
    goto LABEL_5;
  }
  v10 = CMergedFolder::_Namespace(this, 0);
  v6 = v10 == 0LL ? 0x80004005 : 0;
  if ( v10 )
  {
    goto LABEL_4;
  }
LABEL_5:
  if ( (v6 & 0x80000000) == 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v13 + 128LL))(v13, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v6;
}

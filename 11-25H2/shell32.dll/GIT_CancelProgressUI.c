/*
 * XREFs of ?GIT_CancelProgressUI@@YAJK@Z
 * Callers:
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 * Callees:
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GIT_CancelProgressUI(unsigned int a1)
{
  int v1; // ebx
  void *v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  v1 = UnMarshalFromGIT(a1, &GUID_20174539_b2c7_4ec7_970b_04201f9cdbad, &v3);
  if ( v1 >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 56LL))(v3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v1;
}

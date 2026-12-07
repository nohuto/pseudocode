/*
 * XREFs of IsSubmixEligibleForCapture
 * Callers:
 *     ?GetAppSubmixClientContextHelper@CProcessSubmixManager@@AEAAJKW4ProcessSubmixCapture@@PEBGKPEAUIAudioProcess@@PEAPEAVCAppSubmixClient@@@Z
 *     _lambda_c5d80b4e9379b78d9485d05d02f60667_::operator()_std::unique_ptr_CAppSubmixClientContext_std::default_delete_CAppSubmixClientContext____const__
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall IsSubmixEligibleForCapture(__int64 a1, char a2)
{
  char v4; // al
  char v5; // cl

  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 144LL))(a1) )
  {
    return 0;
  }
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 152LL))(a1);
  v5 = 1;
  if ( v4 )
  {
    if ( (a2 & 1) == 0 )
    {
      return 0;
    }
  }
  return v5;
}

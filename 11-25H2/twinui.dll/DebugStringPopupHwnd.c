/*
 * XREFs of ?DebugStringPopupHwnd@@YAPEBDAEAV?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callers:
 *     ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?query@agile_query_policy@details@wil@@SAJPEAUIAgileReference@@AEBU_GUID@@PEAPEAX@Z
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char *__fastcall DebugStringPopupHwnd(struct IAgileReference **a1)
{
  void *v1; // rbx
  void *v4; // [rsp+30h] [rbp+8h] BYREF
  void *v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  v5 = 0LL;
  if ( *a1 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v4);
    if ( *a1 )
    {
      if ( (int)wil::details::agile_query_policy::query(*a1, &GUID_00000114_0000_0000_c000_000000000046, &v4) < 0 )
      {
LABEL_7:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v4);
        v1 = v5;
        goto LABEL_8;
      }
      v1 = v4;
    }
    else
    {
      v4 = 0LL;
    }
    (*(void (__fastcall **)(void *, void **))(*(_QWORD *)v1 + 24LL))(v1, &v5);
    goto LABEL_7;
  }
LABEL_8:
  StringCchPrintfA(byte_1804D3370, 100LL, "%p", v1);
  return byte_1804D3370;
}

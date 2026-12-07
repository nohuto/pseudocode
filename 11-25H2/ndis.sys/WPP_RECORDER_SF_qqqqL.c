/*
 * XREFs of WPP_RECORDER_SF_qqqqL
 * Callers:
 *     ?ndisIfCreateInterface@@YAJPEAU_NDIS_IF_NETWORK_BLOCK@@EPEAU_NDIS_NSI_COMPARTMENT_RW@@PEBT_NET_LUID_LH@@PEBU_GUID@@PEBUNdisNetworkInterfacePersistedState@@PEAU_NDIS_FILTER_BLOCK@@W4NdisIfBlockSource@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_qqqqL(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, char a6, ...)
{
  __int64 v8; // [rsp+C0h] [rbp+38h] BYREF
  va_list va; // [rsp+C0h] [rbp+38h]
  __int64 v10; // [rsp+C8h] [rbp+40h] BYREF
  va_list va1; // [rsp+C8h] [rbp+40h]
  __int64 v12; // [rsp+D0h] [rbp+48h] BYREF
  va_list va2; // [rsp+D0h] [rbp+48h]
  va_list va3; // [rsp+D8h] [rbp+50h] BYREF

  va_start(va3, a6);
  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v12 = va_arg(va3, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x200000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ndisWppFastTraceMessage(
      &WPP_e5d52f028d6137a5aba31a802d839fee_Traceguids,
      0xDu,
      &a6,
      8LL,
      va,
      8LL,
      va1,
      8LL,
      va2,
      8LL,
      va3,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0x16u,
           (LPGUID)&WPP_e5d52f028d6137a5aba31a802d839fee_Traceguids,
           0xDu,
           &a6,
           8LL,
           va,
           8LL,
           va1,
           8LL,
           va2,
           8LL,
           va3,
           4LL,
           0LL);
}

/*
 * XREFs of NdisFRetryAttach
 * Callers:
 *     <none>
 * Callees:
 *     ?EndBindOperation@BindEngine@Ndis@@SAXXZ
 *     ?ForEachLink@NDIS_BIND_DRIVER_BASE@@QEAAXP6AXPEAUNDIS_BIND_LINK_BASE@@@Z@Z
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     _lambda_a9dd5264e0189848e9a848b082d8b6a6_::operator_void_(__cdecl_)(NDIS_BIND_LINK_BASE__)
 *     WPP_RECORDER_SF_q
 */

void __fastcall NdisFRetryAttach(__int64 a1, ULONG_PTR BugCheckParameter3)
{
  char v2; // bl
  void (__fastcall *v4)(_LIST_ENTRY *); // rax

  v2 = BugCheckParameter3;
  if ( (BugCheckParameter3 & 0xFFFFFFFE) != 0 )
  {
    ndisBugCheckEx(0x2DuLL, 1uLL, (unsigned int)BugCheckParameter3, 0LL);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x7Fu,
      (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
      a1);
  }
  _InterlockedIncrement((volatile signed __int32 *)&Ndis::BindEngine::s_NumBindOperationsInProgress);
  v4 = (void (__fastcall *)(_LIST_ENTRY *))lambda_a9dd5264e0189848e9a848b082d8b6a6_::operator_void____cdecl___NDIS_BIND_LINK_BASE___();
  NDIS_BIND_DRIVER_BASE::ForEachLink(*(NDIS_BIND_DRIVER_BASE **)(a1 + 336), v4);
  if ( (v2 & 1) == 0 )
  {
    NDIS_BIND_DRIVER_BASE::ForEachLink(
      *(NDIS_BIND_DRIVER_BASE **)(a1 + 336),
      (void (__fastcall *)(_LIST_ENTRY *))lambda_f57a5082c6497a0052959e1defd60ec1_::_lambda_invoker_cdecl_);
  }
  Ndis::BindEngine::EndBindOperation();
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x81u,
      (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
      a1);
  }
}

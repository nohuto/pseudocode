/*
 * XREFs of ?QueryFeatureInterface@DXGADAPTER@@QEAAJW4_DXGK_FEATURE_ID@@GGPEAX@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     DXGADAPTER_QueryFeatureInterface
 * Callees:
 *     DpiQueryFeatureDriverInterface
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGADAPTER::QueryFeatureInterface(
        __int64 a1,
        int a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        void *a5)
{
  int FeatureDriverInterface; // ebx

  FeatureDriverInterface = DpiQueryFeatureDriverInterface(*(_QWORD *)(a1 + 216), a2, a3, a4, a5);
  if ( FeatureDriverInterface < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 13369;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 13369LL, 0LL, 0LL, 0LL, 0LL);
  }
  return (unsigned int)FeatureDriverInterface;
}

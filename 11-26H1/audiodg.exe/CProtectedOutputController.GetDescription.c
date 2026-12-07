/*
 * XREFs of ?GetDescription@CProtectedOutputController@@UEAAJPEAKPEAU_GUID@@0PEAPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     WPP_SF_d
 */

__int64 __fastcall CProtectedOutputController::GetDescription(
        CProtectedOutputController *this,
        unsigned int *a2,
        struct _GUID *a3,
        unsigned int *a4,
        struct _GUID **a5)
{
  unsigned int v8; // ebx
  struct _GUID *v9; // rax

  if ( a2 && a3 && a4 && a5 )
  {
    v9 = (struct _GUID *)CoTaskMemAlloc(0x20uLL);
    if ( v9 )
    {
      v8 = 0;
      *v9 = MFPROTECTION_DISABLE;
      v9[1] = MFPROTECTION_CONSTRICTAUDIO;
      *a5 = v9;
      *a4 = 2;
      *a2 = 17;
      *a3 = MFCONNECTOR_UNKNOWN;
      return v8;
    }
    v8 = -2147024882;
  }
  else
  {
    v8 = -2147467261;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_54b82945556c3d10a6b677da0424b62c_Traceguids, v8);
  }
  AudDGTraceLoggingErrorHelper("CProtectedOutputController::GetDescription", 137, v8);
  return v8;
}

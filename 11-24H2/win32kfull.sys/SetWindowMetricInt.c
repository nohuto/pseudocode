/*
 * XREFs of ?SetWindowMetricInt@@YAHPEAU_UNICODE_STRING@@GH@Z
 * Callers:
 *     ?SPISetIconMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@H@Z
 *     ?xxxSetSPIMetrics@@YAHPEAU_UNICODE_STRING@@KPEAXHPEAH@Z
 *     ?xxxSPISetMinMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagMINIMIZEDMETRICS@@H@Z
 *     ?xxxSPISetNCMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagNONCLIENTMETRICSW@@H@Z
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     UpdateWinIniInt
 */

__int64 __fastcall SetWindowMetricInt(struct _UNICODE_STRING *a1, unsigned __int16 a2, unsigned int a3)
{
  unsigned int v3; // edi
  struct _UNICODE_STRING *v5; // rbp
  __int64 v7; // rbx
  __int64 v8; // rcx

  v3 = a2;
  v5 = a1;
  if ( a2 > 0x8Fu )
  {
    a1 = (struct _UNICODE_STRING *)((unsigned int)a2 - 144);
    if ( a2 != 144 )
    {
      a1 = (struct _UNICODE_STRING *)((unsigned int)a2 - 146);
      if ( a2 != 146 )
      {
        a1 = (struct _UNICODE_STRING *)((unsigned int)a2 - 147);
        if ( a2 != 147 )
        {
          a1 = (struct _UNICODE_STRING *)((unsigned int)a2 - 148);
          if ( a2 != 148 )
          {
            a1 = (struct _UNICODE_STRING *)((unsigned int)a2 - 152);
            if ( a2 != 152 )
            {
              a1 = (struct _UNICODE_STRING *)((unsigned int)a2 - 153);
              if ( a2 != 153 && a2 != 158 )
              {
                return UpdateWinIniInt((__int64)v5, 0x17u, v3, a3);
              }
            }
          }
        }
      }
    }
LABEL_17:
    v7 = *(_QWORD *)(W32GetUserSessionState(a1) + 21056);
    a3 = -((int)(1440 * a3 + (*(unsigned __int16 *)(v7 + 6998) >> 1))
         / *(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(v8) + 21056) + 6998LL));
    return UpdateWinIniInt((__int64)v5, 0x17u, v3, a3);
  }
  if ( a2 == 143 || a2 == 64 || a2 == 65 || a2 == 136 || a2 == 137 || a2 == 138 || (unsigned int)a2 - 140 <= 1 )
  {
    goto LABEL_17;
  }
  return UpdateWinIniInt((__int64)v5, 0x17u, v3, a3);
}

/*
 * XREFs of ?ParseUxDifferentiator@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180252CF0
 * Callers:
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x180252AEC (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAPEBGPEBG@Z @ 0x180251FA8 (-GetValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall CNameValuePairs::ParseUxDifferentiator(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  const wchar_t *Value; // rax
  const wchar_t *v5; // rsi

  v3 = 0;
  Value = (const wchar_t *)CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::GetValue(
                             a2,
                             (__int64)L"UXDifferentiator");
  v5 = Value;
  if ( Value )
  {
    if ( _o__wcsicmp(Value, L"OEM_SLP") )
    {
      if ( _o__wcsicmp(v5, L"OEM_COA_NSLP") )
      {
        if ( _o__wcsicmp(v5, L"OEM_COA_SLP") )
        {
          if ( _o__wcsicmp(v5, L"ENVIRONMENT") )
          {
            if ( _o__wcsicmp(v5, L"VOLUME_KMS") )
            {
              if ( _o__wcsicmp(v5, L"RETAIL") )
              {
                if ( _o__wcsicmp(v5, L"OEM_DM") )
                {
                  if ( _o__wcsicmp(v5, L"TIMEBASED_EVAL") )
                  {
                    if ( _o__wcsicmp(v5, L"TIMEBASED_TRIAL") )
                    {
                      if ( _o__wcsicmp(v5, L"TIMEBASED_PROMO") )
                      {
                        if ( _o__wcsicmp(v5, L"TIMEBASED_SUB") )
                        {
                          v3 = -2147023288;
                          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147023288);
                        }
                        else
                        {
                          *(_DWORD *)(a1 + 96) = 11;
                        }
                      }
                      else
                      {
                        *(_DWORD *)(a1 + 96) = 10;
                      }
                    }
                    else
                    {
                      *(_DWORD *)(a1 + 96) = 9;
                    }
                  }
                  else
                  {
                    *(_DWORD *)(a1 + 96) = 8;
                  }
                }
                else
                {
                  *(_DWORD *)(a1 + 96) = 7;
                }
              }
              else
              {
                *(_DWORD *)(a1 + 96) = 6;
              }
            }
            else
            {
              *(_DWORD *)(a1 + 96) = 5;
            }
          }
          else
          {
            *(_DWORD *)(a1 + 96) = 4;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 96) = 2;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 96) = 3;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 96) = 1;
    }
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}

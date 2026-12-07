/*
 * XREFs of ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z
 * Callers:
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z
 * Callees:
 *     ??1?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ
 *     ??1?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?Find@?$SPODPair@PEBGW4tagACTIVATION_CHANNEL@@@@SAJPEBU1@KPEBGPEAW4tagACTIVATION_CHANNEL@@@Z
 *     ?GetValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAPEBGPEBG@Z
 *     ?Insert@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJHAEBW4tagACTIVATION_CHANNEL@@@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?Swap@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z
 *     ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNameValuePairs::ParseVLActivationOrder(__int64 a1, __int64 a2)
{
  int v3; // r14d
  wchar_t *Value; // rax
  __int64 v5; // rdx
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  int v9; // ecx
  int v10; // edi
  __int64 v11; // rsi
  __int64 v12; // r12
  const WCHAR *v13; // r8
  int v14; // eax
  _QWORD v16[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v17; // [rsp+30h] [rbp-10h] BYREF
  __int64 v18; // [rsp+38h] [rbp-8h]
  int v19; // [rsp+80h] [rbp+40h] BYREF

  v19 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v16[0] = 0LL;
  v3 = 0;
  v16[1] = 0LL;
  Value = (wchar_t *)CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::GetValue(a2, L"VolumeActivationOrder");
  if ( Value )
  {
    v7 = CMiscHelpersT<CEmptyType>::TokenizeString(Value, v5, (int *)&v17);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v10 = 0;
      v11 = 0LL;
      v12 = v18;
      while ( v10 < SHIDWORD(v17) )
      {
        v13 = *(const WCHAR **)(v11 + v12);
        if ( !v13 )
        {
          v13 = 0LL;
        }
        v14 = SPODPair<unsigned short const *,enum tagACTIVATION_CHANNEL>::Find((__int64)&off_18039D800, v8, v13, &v19);
        v6 = v14;
        if ( v14 == -2147023728 )
        {
          v6 = -2147024809;
LABEL_15:
          v9 = v6;
          goto LABEL_5;
        }
        if ( v14 < 0 )
        {
          goto LABEL_15;
        }
        v7 = CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Insert(
               (__int64)v16,
               v3,
               &v19);
        v6 = v7;
        if ( v7 < 0 )
        {
          goto LABEL_4;
        }
        ++v10;
        v11 += 8LL;
        v3 = HIDWORD(v16[0]);
      }
      CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Swap(
        (int *)(a1 + 104),
        (int *)v16);
    }
    else
    {
LABEL_4:
      v9 = v7;
LABEL_5:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
    }
  }
  else
  {
    v6 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::~CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>((__int64)v16);
  CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::~CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>((__int64)&v17);
  return v6;
}

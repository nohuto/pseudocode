/*
 * XREFs of ?Insert@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJHAEBW4tagACTIVATION_CHANNEL@@@Z @ 0x1802A83B0
 * Callers:
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x1802A7E8C (-GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z.c)
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x1802A9008 (-ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorComp.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?SafeAdd@?$CSafeMath@I$0A@@@SAJIIPEAI@Z @ 0x1802A6758 (-SafeAdd@-$CSafeMath@I$0A@@@SAJIIPEAI@Z.c)
 *     ?Check2Grow@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@IEAAJH@Z @ 0x1802A7C88 (-Check2Grow@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@IEAAJH@.c)
 *     memmove_0 @ 0x1802C7D84 (memmove_0.c)
 */

__int64 __fastcall CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Insert(
        __int64 a1,
        int a2,
        _DWORD *a3)
{
  __int64 v4; // rsi
  signed int v5; // ecx
  int v6; // ebp
  int v8; // ebx
  int v9; // eax
  int v10; // ecx
  int v11; // ecx
  int v12; // eax
  int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rbx
  int v18; // [rsp+40h] [rbp+8h] BYREF

  v4 = a2;
  v5 = *(_DWORD *)(a1 + 4);
  v6 = 0;
  if ( v5 < 0 )
  {
    v8 = -2147418113;
LABEL_10:
    v11 = v8;
LABEL_11:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
    goto LABEL_21;
  }
  v18 = 0;
  v9 = CSafeMath<unsigned int,0>::SafeAdd(v5, 1, &v18);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = v9;
LABEL_5:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
    goto LABEL_9;
  }
  if ( v18 < 0 )
  {
    v8 = -2147024362;
    v10 = -2147024362;
    goto LABEL_5;
  }
  v6 = v18;
LABEL_9:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( v8 < 0 )
    goto LABEL_10;
  v12 = CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Check2Grow(
          (int *)a1,
          v6);
  v8 = v12;
  if ( v12 < 0 )
  {
    v11 = v12;
    goto LABEL_11;
  }
  v13 = *(_DWORD *)(a1 + 4);
  if ( (int)v4 >= v13 )
  {
    v16 = v4;
  }
  else
  {
    v14 = *(_QWORD *)(a1 + 8);
    if ( v14 )
      v15 = *(_QWORD *)(a1 + 8);
    else
      v15 = 0LL;
    v16 = v4;
    memmove_0((void *)(v14 + 4 * (v4 + 1)), (const void *)(v15 + 4 * v4), 4LL * (v13 - (int)v4));
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4 * v16) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4 * v16) = *a3;
  ++*(_DWORD *)(a1 + 4);
  v8 = 0;
LABEL_21:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  return (unsigned int)v8;
}

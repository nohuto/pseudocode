/*
 * XREFs of ?IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@Z @ 0x18033E0C4
 * Callers:
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x18033D7F0 (-ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z.c)
 * Callees:
 *     ??1?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAA@XZ @ 0x18033D540 (--1-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ??1?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@QEAA@XZ @ 0x18033D564 (--1-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@QEAA@XZ.c)
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z @ 0x18033E2A8 (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV-$CAtlREMatchContext@VCAtlRECharT.c)
 *     ?Parse@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAA?AW4REParseError@2@PEBGH@Z @ 0x18033EA18 (-Parse@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAA-AW4REParseError@2@PEBGH@Z.c)
 *     ?SetCount@?$CAtlArray@PEAXV?$CElementTraits@PEAX@ATL@@@ATL@@QEAA_N_KH@Z @ 0x18033FBBC (-SetCount@-$CAtlArray@PEAXV-$CElementTraits@PEAX@ATL@@@ATL@@QEAA_N_KH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
bool __fastcall IsPropertyStringValueRegExMatch(
        struct IUIAutomationElement *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        enum PropertyConditionFlags a4)
{
  char v4; // si
  bool v7; // di
  HRESULT (__stdcall *GetCurrentPropertyValue)(IUIAutomationElement *, PROPERTYID, VARIANT *); // rbx
  int v9; // ebx
  VARIANTARG pvarg; // [rsp+28h] [rbp-59h] BYREF
  int v12; // [rsp+40h] [rbp-41h] BYREF
  __int128 v13; // [rsp+48h] [rbp-39h] BYREF
  __int64 v14; // [rsp+58h] [rbp-29h]
  int v15; // [rsp+60h] [rbp-21h]
  __int64 v16; // [rsp+68h] [rbp-19h]
  int v17; // [rsp+70h] [rbp-11h]
  void *v18[5]; // [rsp+78h] [rbp-9h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+1Fh] BYREF
  __int128 v20; // [rsp+A8h] [rbp+27h]
  int v21; // [rsp+B8h] [rbp+37h]
  __int64 v22; // [rsp+C0h] [rbp+3Fh]

  v4 = a4;
  v7 = 0;
  pvarg.vt = 0;
  if ( a3 )
  {
    GetCurrentPropertyValue = a1->lpVtbl->GetCurrentPropertyValue;
    VariantClear(&pvarg);
    if ( ((int (__fastcall *)(struct IUIAutomationElement *, __int64, VARIANTARG *))GetCurrentPropertyValue)(
           a1,
           30011LL,
           &pvarg) >= 0 )
    {
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0;
      v16 = 0LL;
      v17 = 1;
      v12 = 0;
      if ( !(unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::Parse(&v12, a3, (v4 & 1) == 0) )
      {
        v18[3] = 0LL;
        v18[4] = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0;
        LODWORD(v18[0]) = 0;
        v22 = 0LL;
        ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::SetCount(&v19, 256LL);
        v18[1] = 0LL;
        v18[2] = 0LL;
        v9 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::Match(&v12, pvarg.llVal, v18, 0LL, *(_DWORD *)&pvarg.vt);
        ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::~CAtlREMatchContext<ATL::CAtlRECharTraitsW>(v18);
        v7 = v9 != 0;
      }
      ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::~CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>((void **)&v13);
    }
  }
  VariantClear(&pvarg);
  return v7;
}

/*
 * XREFs of ?ProcessUpdateTable@CTableTransferEffect@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_TABLETRANSFEREFFECT_UPDATETABLE@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_104490299@@@details@wil@@QEAA_NXZ
 *     ?AddMultipleAndSet@?$DynArray@M$0A@@@QEAAJPEFBMI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 */

__int64 __fastcall CTableTransferEffect::ProcessUpdateTable(
        CTableTransferEffect *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_TABLETRANSFEREFFECT_UPDATETABLE *a3,
        const void *a4,
        unsigned int a5)
{
  unsigned __int32 v8; // ebx
  char *v9; // rcx
  signed __int32 v10; // eax

  v8 = 0;
  if ( (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_104490299>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_104490299>::GetImpl'::`2'::impl)
     || *((_DWORD *)a3 + 3) < 4u)
    && a4 )
  {
    if ( !*((_DWORD *)a3 + 2) )
    {
      v9 = (char *)this + 32 * *((unsigned int *)a3 + 3) + 8 * *((unsigned int *)a3 + 3) + 184;
      *((_DWORD *)v9 + 6) = 0;
      DynArrayImpl<0>::ShrinkToSize((__int64)v9, 4u);
    }
    v10 = DynArray<float,0>::AddMultipleAndSet(
            (__int64)this + 32 * *((unsigned int *)a3 + 3) + 8 * *((unsigned int *)a3 + 3) + 184,
            a4,
            a5 >> 2);
    v8 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x36u, 0LL);
    }
  }
  return v8;
}

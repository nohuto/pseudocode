/*
 * XREFs of ?Copy@CMarshaledArrayBase@DirectComposition@@IEAAJPEBX_K1K@Z
 * Callers:
 *     ?Copy@?$CMarshaledArray@H$0GHGNEDEE@$0BAA@$0CDE@$0CDF@@DirectComposition@@QEAAJPEBX_K@Z
 *     ?Copy@?$CMarshaledArray@U_DWMCaptureWindowInformation@@$0HBGDEDEE@$0BAAA@$0BPH@$0BPI@@DirectComposition@@QEAAJPEBX_K@Z
 *     ?Copy@?$CMarshaledArray@UD2D_POINT_2F@@$0GHGNEDEE@$0IA@$0CDC@$0CDD@@DirectComposition@@QEAAJPEBX_K@Z
 *     ?Copy@?$CMarshaledArray@UD2D_POINT_3F@@$0GHGNEDEE@$0EA@$0CDA@$0CDB@@DirectComposition@@QEAAJPEBX_K@Z
 *     ?Copy@?$CMarshaledArray@UD2D_RECT_F@@$0DAGBEDEE@$0IA@$0BOM@$0BON@@DirectComposition@@QEAAJPEBX_K@Z
 *     ?Copy@?$CMarshaledArray@UMilGradientStop@@$0GCGHEDEE@$0BAAA@$0CBJ@$0CBK@@DirectComposition@@QEAAJPEBX_K@Z
 *     ?Copy@?$CMarshaledArray@UtagRECT@@$0GEGHEDEE@$0CA@$0CAK@$0CAL@@DirectComposition@@QEAAJPEBX_K@Z
 *     ?Copy@?$CMarshaledArray@UtagRECT@@$0GHHCEDEE@$0IAA@$0CDG@$0CDH@@DirectComposition@@QEAAJPEBX_K@Z
 *     ?SetBufferProperty@CCompositionDynamicTextureMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 * Callees:
 *     ?Win32AllocPoolWithQuotaImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memmove
 *     memset
 */

__int64 __fastcall DirectComposition::CMarshaledArrayBase::Copy(
        DirectComposition::CMarshaledArrayBase *this,
        const void *a2,
        SIZE_T a3,
        unsigned __int64 a4,
        unsigned int a5)
{
  unsigned int v6; // ebx
  SIZE_T v9; // rsi
  SIZE_T v10; // rax
  SIZE_T v11; // r8
  PVOID v12; // rbp
  char *v13; // rcx
  char *v15; // rcx

  v6 = 0;
  v9 = a3 / a4;
  v10 = a4 * (a3 / a4);
  if ( a3 == v10 )
  {
    v11 = *((_QWORD *)this + 2);
    if ( v9 <= v11 )
    {
      if ( v9 )
      {
        if ( v9 < v11 )
        {
          memset((void *)(v10 + *((_QWORD *)this + 1)), 0, a4 * (v11 - v9));
        }
      }
      else
      {
        v15 = (char *)*((_QWORD *)this + 1);
        if ( v15 )
        {
          GreDeleteFastMutex(v15);
          *((_QWORD *)this + 1) = 0LL;
        }
      }
    }
    else
    {
      v12 = Win32AllocPoolWithQuotaImpl((__int64)this, a3, a5);
      if ( !v12 )
      {
        return (unsigned int)-1073741801;
      }
      v13 = (char *)*((_QWORD *)this + 1);
      if ( v13 )
      {
        GreDeleteFastMutex(v13);
      }
      *((_QWORD *)this + 1) = v12;
    }
    memmove(*((void **)this + 1), a2, a3);
    *((_QWORD *)this + 2) = v9;
    *(_QWORD *)this = 0LL;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v6;
}

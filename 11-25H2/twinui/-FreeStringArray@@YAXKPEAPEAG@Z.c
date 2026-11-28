/*
 * XREFs of ?FreeStringArray@@YAXKPEAPEAG@Z @ 0x1802F2AD4
 * Callers:
 *     ?CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z @ 0x1802F2604 (-CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z.c)
 *     ?CopyStringArray@@YAJKPEAPEAGPEAPEAPEAGPEAK@Z @ 0x1802F2788 (-CopyStringArray@@YAJKPEAPEAGPEAPEAPEAGPEAK@Z.c)
 *     ?CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1802F283C (-CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1802F2A20 (-FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?_HStringVectorToStringArray@@YAJ_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAKPEAPEAPEAG@Z @ 0x1802F3C80 (-_HStringVectorToStringArray@@YAJ_NPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeStringArray(unsigned int a1, LPVOID *a2)
{
  LPVOID *v3; // rbx
  __int64 v4; // rsi

  if ( a1 )
  {
    v3 = a2;
    v4 = a1;
    do
    {
      CoTaskMemFree(*v3++);
      --v4;
    }
    while ( v4 );
  }
  CoTaskMemFree(a2);
}

/*
 * XREFs of ?DxgkDestroyFeatureDatabase@@YAXPEAUDXGK_FEATURE_DATABASE@@@Z
 * Callers:
 *     ?DpiFdoCleanupFeatureDatabase@@YAXPEAU_FDO_CONTEXT@@@Z
 *     ?DxgkCreateFeatureDatabase@@YAJPEBU_UNICODE_STRING@@PEBU_DXGKDDI_FEATURE_INTERFACE_2@@_N2PEAPEAUDXGK_FEATURE_DATABASE@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     _guard_dispatch_icall
 */

void __fastcall DxgkDestroyFeatureDatabase(struct DXGK_FEATURE_DATABASE *a1)
{
  void **v2; // rdi
  __int64 v3; // rsi
  void *v4; // rcx

  v2 = (void **)((char *)a1 + 8);
  v3 = 16LL;
  do
  {
    if ( *v2 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v2);
      *v2 = 0LL;
    }
    v2 += 2;
    --v3;
  }
  while ( v3 );
  v4 = (void *)*((_QWORD *)a1 + 111);
  if ( v4 )
  {
    ZwClose(v4);
    *((_QWORD *)a1 + 111) = 0LL;
  }
  (*((void (__fastcall **)(_QWORD))a1 + 115))(*((_QWORD *)a1 + 113));
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a1);
}

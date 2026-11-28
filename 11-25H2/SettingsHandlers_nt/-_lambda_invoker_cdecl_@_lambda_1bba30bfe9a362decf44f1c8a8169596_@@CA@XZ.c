/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1bba30bfe9a362decf44f1c8a8169596_@@CA@XZ @ 0x18016E130
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall _lambda_1bba30bfe9a362decf44f1c8a8169596_::_lambda_invoker_cdecl_()
{
  BOOL v0; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v1; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  v0 = 0;
  if ( __std_init_once_begin_initialize(&`PersonalizeSettingsLogging::Instance'::`2'::wrapper, 1u, &v0, &v1) )
  {
    if ( !v0 )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v1 + 24LL))(v1, 0LL);
  }
}

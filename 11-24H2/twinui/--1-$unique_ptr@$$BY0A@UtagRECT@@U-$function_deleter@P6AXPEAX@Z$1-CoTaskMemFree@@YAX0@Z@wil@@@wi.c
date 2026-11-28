/*
 * XREFs of ??1?$unique_ptr@$$BY0A@UtagRECT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x18010EB58
 * Callers:
 *     _TabletModeController::GetGutterRects_::_1_::dtor$2 @ 0x1803C3992 (_TabletModeController--GetGutterRects_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<tagRECT [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<tagRECT [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    CoTaskMemFree(v1);
}

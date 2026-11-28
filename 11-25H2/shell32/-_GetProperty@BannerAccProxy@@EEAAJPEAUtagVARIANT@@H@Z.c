/*
 * XREFs of ?_GetProperty@BannerAccProxy@@EEAAJPEAUtagVARIANT@@H@Z @ 0x1805AF340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall BannerAccProxy::_GetProperty(BannerAccProxy *this, struct tagVARIANT *a2, int a3)
{
  int result; // eax

  if ( a3 == 30174 || a3 == 30017 )
  {
    a2->iVal = -1;
    a2->vt = 11;
  }
  else
  {
    result = DirectUI::ElementProxy::GetProperty(this, a2, a3);
    if ( result < 0 )
      return result;
  }
  return 0;
}

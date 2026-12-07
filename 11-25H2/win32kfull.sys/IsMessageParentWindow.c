/*
 * XREFs of IsMessageParentWindow
 * Callers:
 *     ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 *     ?GetNextLayeredWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     LinkWindow
 *     UnlinkWindow
 * Callees:
 *     <none>
 */

bool __fastcall IsMessageParentWindow(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 24);
  v2 = 0LL;
  if ( v1 )
  {
    v2 = *(_QWORD *)(v1 + 112);
  }
  return a1 == v2;
}

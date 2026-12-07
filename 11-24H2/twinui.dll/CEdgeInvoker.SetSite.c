/*
 * XREFs of ?SetSite@CEdgeInvoker@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z
 *     ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEdgeInvoker::SetSite(CEdgeInvoker *this, struct IUnknown *a2)
{
  __int64 *v2; // rbp
  char v5; // bl

  v2 = (__int64 *)((char *)this + 16);
  if ( !*((_QWORD *)this + 2) && a2 )
  {
    v5 = 1;
    goto LABEL_6;
  }
  v5 = 0;
  if ( a2 || !*v2 )
  {
LABEL_6:
    if ( !v5 )
    {
      return 0LL;
    }
    goto LABEL_9;
  }
  CEdgeInvoker::_KillHoverTimer(this);
LABEL_9:
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=(v2, (__int64)a2);
  if ( v5 )
  {
    (*(void (__fastcall **)(CEdgeInvoker *))(*(_QWORD *)this + 48LL))(this);
  }
  return 0LL;
}

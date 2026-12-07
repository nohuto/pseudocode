/*
 * XREFs of ?SignalSEBWorker@CFSVPProvider@@AEAAXXZ
 * Callers:
 *     ?CheckForFullscreenVideoNotifications@CFSVPProvider@@QEAAXXZ
 *     ?CheckForMajorityScreenVideoNotifications@CLegacyRenderTarget@@AEAAXXZ
 *     ?SignalSEB@CFSVPProvider@@AEAAX_N0@Z
 *     _CFSVPProvider::EnsureThreadpoolTask_::_5_::_lambda_1_::_lambda_invoker_cdecl_
 * Callees:
 *     ?PubSebiUpdateLevelEventRpc@@YAJPEAXE@Z
 *     McTemplateU0zttq_EventWriteTransfer
 */

void __fastcall CFSVPProvider::SignalSEBWorker(CFSVPProvider *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  char updated; // r14
  char v4; // si
  char v5; // bp
  __int64 v6; // rdx
  struct _SEB_RPC_PUBLISH_DATA *v7; // rcx
  __int64 v8; // r8
  char v9; // al
  char v10; // al

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  updated = 0;
  v4 = 0;
  v5 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v9 = *((_BYTE *)this + 73);
  if ( v9 != *((_BYTE *)this + 75) )
  {
    *((_BYTE *)this + 75) = v9;
    v4 = 1;
  }
  v10 = *((_BYTE *)this + 74);
  if ( v10 != *((_BYTE *)this + 76) )
  {
    *((_BYTE *)this + 76) = v10;
    v5 = 1;
  }
  *((_BYTE *)this + 72) = 0;
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
  if ( v4 )
  {
    v7 = (struct _SEB_RPC_PUBLISH_DATA *)*((_QWORD *)this + 1);
    if ( v7 )
    {
      updated = PubSebiUpdateLevelEventRpc(v7, *((_BYTE *)this + 75) != 0);
    }
  }
  if ( v5 )
  {
    v7 = (struct _SEB_RPC_PUBLISH_DATA *)*((_QWORD *)this + 2);
    if ( v7 )
    {
      PubSebiUpdateLevelEventRpc(v7, *((_BYTE *)this + 76) != 0);
    }
  }
  if ( (v4 || v5) && (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McTemplateU0zttq_EventWriteTransfer(
      (__int64)v7,
      v6,
      v8,
      *((unsigned __int8 *)this + 75),
      *((_BYTE *)this + 76),
      updated);
  }
}

/*
 * XREFs of ?ReleaseWNFHandles@CFSVPProvider@@AEAAXXZ
 * Callers:
 *     ??1CFSVPProvider@@QEAA@XZ
 * Callees:
 *     ?PubSebiUpdateLevelEventRpc@@YAJPEAXE@Z
 *     McTemplateU0zttq_EventWriteTransfer
 *     PubSebUnregisterRpc
 */

void __fastcall CFSVPProvider::ReleaseWNFHandles(CFSVPProvider *this)
{
  struct _SEB_RPC_PUBLISH_DATA *v2; // rcx
  char updated; // al
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  struct _SEB_RPC_PUBLISH_DATA *v7; // rcx

  if ( *((_QWORD *)this + 1) )
  {
    if ( *((_BYTE *)this + 75) )
    {
      if ( *((_BYTE *)this + 76) )
      {
        v2 = (struct _SEB_RPC_PUBLISH_DATA *)*((_QWORD *)this + 2);
        if ( v2 )
        {
          PubSebiUpdateLevelEventRpc(v2, 0);
        }
      }
      updated = PubSebiUpdateLevelEventRpc(*((struct _SEB_RPC_PUBLISH_DATA **)this + 1), 0);
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
      {
        McTemplateU0zttq_EventWriteTransfer(v5, v4, v6, 0, 0, updated);
      }
      *((_BYTE *)this + 75) = 0;
    }
    PubSebUnregisterRpc(*((struct _SEB_RPC_PUBLISH_DATA **)this + 1));
    *((_QWORD *)this + 1) = 0LL;
  }
  v7 = (struct _SEB_RPC_PUBLISH_DATA *)*((_QWORD *)this + 2);
  if ( v7 )
  {
    PubSebUnregisterRpc(v7);
    *((_QWORD *)this + 2) = 0LL;
  }
}

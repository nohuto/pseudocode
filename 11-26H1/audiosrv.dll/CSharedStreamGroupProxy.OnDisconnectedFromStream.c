/*
 * XREFs of ?OnDisconnectedFromStream@CSharedStreamGroupProxy@@IEAAXPEAUIAudioStreamInfo@@@Z
 * Callers:
 *     ?DisconnectFromStream@CSharedStreamGroupProxy@@UEAAJPEAUIAudioStreamInfo@@@Z
 * Callees:
 *     ?RemoveStream@CBaseStreamGroupProxy@@IEAAJPEAUIAudioStreamInfo@@@Z
 *     ?UpdateAuxiliaryStreamState@CSharedStreamGroupProxy@@IEAAXXZ
 *     ?UpdateCountOfFormatSensitiveClients@CBaseStreamGroupProxy@@IEAAXH@Z
 *     ?UpdateCountOfLazyRequestClients@CBaseStreamGroupProxy@@IEAAXH@Z
 *     ?UpdateCountOfPeriodicitySensitiveClients@CBaseStreamGroupProxy@@IEAAXH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSharedStreamGroupProxy::OnDisconnectedFromStream(
        CSharedStreamGroupProxy *this,
        struct IAudioStreamInfo *a2)
{
  __int64 v2; // rax
  _RTL_CRITICAL_SECTION *v5; // rdi

  v2 = (__int64)a2 + 224;
  if ( !a2 )
  {
    v2 = 232LL;
  }
  if ( *(_BYTE *)v2 )
  {
    --*((_DWORD *)this + 98);
    CSharedStreamGroupProxy::UpdateAuxiliaryStreamState(this);
  }
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
  if ( (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a2 + 136LL))(a2) )
  {
    CBaseStreamGroupProxy::UpdateCountOfPeriodicitySensitiveClients(v5, -1);
  }
  if ( (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a2 + 144LL))(a2) )
  {
    CBaseStreamGroupProxy::UpdateCountOfFormatSensitiveClients(v5, -1);
  }
  if ( (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a2 + 152LL))(a2) )
  {
    CBaseStreamGroupProxy::UpdateCountOfLazyRequestClients(v5, -1);
  }
  CBaseStreamGroupProxy::RemoveStream((CBaseStreamGroupProxy *)v5, a2);
}

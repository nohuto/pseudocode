/*
 * XREFs of ??1CTokenManager@@AEAA@XZ
 * Callers:
 *     ??_GCTokenManager@@AEAAPEAXI@Z
 * Callees:
 *     ?DeleteAllCompositionTokens@CTokenManager@@IEAAXXZ
 *     ?DeleteAllFlipManagerTokens@CTokenManager@@IEAAXXZ
 *     ?DeleteAllLegacyTokenBuffers@CTokenManager@@IEAAXXZ
 *     ?DeleteAllTokenQueues@CTokenManager@@IEAAXXZ
 *     ?DeleteAllTokens@CTokenQueue@@AEAAXXZ
 *     ?DeleteOutstandingAnalogToken@CTokenManager@@UEAAXXZ
 *     ?InternalDiscard@CAdapterCollection@@AEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall CTokenManager::~CTokenManager(struct _LIST_ENTRY *this)
{
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v4; // rcx
  _LIST_ENTRY *v5; // rcx
  _LIST_ENTRY *v6; // rcx
  char *p_Blink; // rsi
  char *v8; // rbx
  char *v9; // rax
  __int64 v10; // rcx

  this->Flink = (_LIST_ENTRY *)&CTokenManager::`vftable';
  Flink = this[4].Flink;
  if ( Flink )
  {
    ObCloseHandle(Flink, 0);
  }
  Blink = this[4].Blink;
  if ( Blink )
  {
    ObCloseHandle(Blink, 0);
  }
  v4 = this[5].Flink;
  if ( v4 )
  {
    ObCloseHandle(v4, 0);
  }
  v5 = this[3].Flink;
  if ( v5 )
  {
    MmUnmapViewInSessionSpace(v5);
  }
  this[3].Blink = 0LL;
  v6 = this[2].Blink;
  if ( v6 )
  {
    ObfDereferenceObject(v6);
  }
  CTokenManager::DeleteOutstandingAnalogToken((CTokenManager *)this);
  CTokenManager::DeleteAllLegacyTokenBuffers((CTokenManager *)this);
  CTokenManager::DeleteAllCompositionTokens((CTokenManager *)this);
  CTokenManager::DeleteAllFlipManagerTokens(this);
  p_Blink = (char *)&this[21].Blink;
  while ( 1 )
  {
    v9 = *(char **)p_Blink;
    if ( *(char **)(*(_QWORD *)p_Blink + 8LL) != p_Blink || (v10 = *(_QWORD *)v9, *(char **)(*(_QWORD *)v9 + 8LL) != v9) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)p_Blink = v10;
    *(_QWORD *)(v10 + 8) = p_Blink;
    if ( v9 == p_Blink )
    {
      break;
    }
    v8 = v9 - 8;
    (*(void (__fastcall **)(char *))(*((_QWORD *)v9 - 1) + 56LL))(v9 - 8);
    (**(void (__fastcall ***)(char *, __int64))v8)(v8, 1LL);
  }
  CTokenManager::DeleteAllTokenQueues((CTokenManager *)this);
  CTokenQueue::DeleteAllTokens((CTokenQueue *)&this[22].Blink);
  CAdapterCollection::InternalDiscard((CAdapterCollection *)&this[7]);
}

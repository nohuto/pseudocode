/*
 * XREFs of ?SetLastFrameId@CAdapterCollection@@QEAAX_K@Z
 * Callers:
 *     ?ReleaseToFrame@CTokenManager@@UEAAXPEAUICompositionFrame@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CAdapterCollection::SetLastFrameId(CAdapterCollection *this, __int64 a2)
{
  _QWORD *v4; // r8
  _QWORD *i; // rax
  __int64 v6; // rdx
  unsigned __int64 *v7; // rcx

  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 5, 0);
  *((_BYTE *)this + 48) = 1;
  v4 = (_QWORD *)((char *)this + 24);
  *((_QWORD *)this + 2) = a2;
  if ( (_QWORD *)*v4 != v4 )
  {
    for ( i = (_QWORD *)*((_QWORD *)this + 4); i != v4; i = (_QWORD *)i[1] )
    {
      v6 = (__int64)(i + 10);
      if ( !i )
      {
        v6 = 88LL;
      }
      *(_QWORD *)v6 = a2;
    }
  }
  v7 = (unsigned __int64 *)((char *)this + 40);
  if ( *((_BYTE *)this + 48) )
  {
    ExReleasePushLockExclusiveEx(v7, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v7, 0);
  }
}

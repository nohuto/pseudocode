/*
 * XREFs of ?FlipManagerConsumerAdapterCleanupTokenDiscard@@YAJPEAUFlipManagerTokenObject@@@Z
 * Callers:
 *     ?DeleteAllFlipManagerTokens@CTokenManager@@IEAAXXZ
 *     DxgkCleanupPresentHistoryInternal
 * Callees:
 *     ?LockForWrite@FlipManagerTokenObject@@QEAAJPEAPEAVCFlipManagerToken@@@Z
 *     ?NotifyAdapterCleanupTokenDiscard@FlipManagerObject@@QEAAJ_K@Z
 *     ?UnlockAndRelease@CFlipManagerToken@@QEAAXXZ
 */

__int64 __fastcall FlipManagerConsumerAdapterCleanupTokenDiscard(unsigned __int64 *Object)
{
  int v2; // edi
  CFlipManagerToken *v3; // rbx
  CFlipManagerToken *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  v2 = FlipManagerTokenObject::LockForWrite(Object, &v5);
  if ( v2 >= 0 )
  {
    v3 = v5;
    v2 = FlipManagerObject::NotifyAdapterCleanupTokenDiscard(*((FlipManagerObject **)v5 + 11), *((_QWORD *)v5 + 12));
    CFlipManagerToken::UnlockAndRelease(v3);
  }
  ObfDereferenceObject(Object);
  return (unsigned int)v2;
}

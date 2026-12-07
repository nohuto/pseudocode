/*
 * XREFs of ?UpdateClipRect@CCursorClip@@AEAAXUtagRECT@@@Z
 * Callers:
 *     ?ClearClip@CCursorClip@@QEAAXXZ
 *     ?LockCursor@CCursorClip@@QEAAXUtagRECT@@@Z
 *     ?OnDisplayStateChange@CCursorClip@@QEAAXW4CursorDisplayChangeOptions@@@Z
 *     ?SetClip@CCursorClip@@QEAAXUtagRECT@@@Z
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?EnsureValidCursorPosition@CCursorClip@@QEAAXXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?SetAppClip@Mouse@InputTraceLogging@@SAXAEBUtagRECT@@@Z
 *     SendAppClipChanged
 */

void __fastcall CCursorClip::UpdateClipRect(CCursorClip *this, struct tagRECT *a2)
{
  __int64 left; // r9
  __int64 v4; // r8
  LONG v5; // ecx
  LONG right; // eax
  LONG v7; // r10d
  LONG top; // eax
  LONG bottom; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  CCursorClip *v15; // rcx
  __int64 v16; // r8
  __int128 v17; // [rsp+20h] [rbp-18h] BYREF

  left = *(unsigned int *)this;
  v4 = *((unsigned int *)this + 2);
  v5 = *((_DWORD *)this + 1);
  if ( (int)left <= a2->left )
  {
    left = (unsigned int)a2->left;
  }
  right = a2->right;
  v7 = *((_DWORD *)this + 3);
  if ( (int)v4 >= right )
  {
    v4 = (unsigned int)right;
  }
  a2->left = left;
  top = a2->top;
  a2->right = v4;
  if ( v5 <= top )
  {
    v5 = top;
  }
  bottom = a2->bottom;
  a2->top = v5;
  if ( v7 >= bottom )
  {
    v7 = bottom;
  }
  a2->bottom = v7;
  if ( (int)left > (int)v4 || v5 > v7 )
  {
    *a2 = *(struct tagRECT *)this;
  }
  *((struct tagRECT *)this + 1) = *a2;
  InputTraceLogging::Mouse::SetAppClip((const struct tagRECT *)this + 1, (__int64)a2, v4, left);
  v10 = *((_QWORD *)this + 2);
  v17 = 0LL;
  v11 = v10 - *(_QWORD *)this;
  if ( !v11 )
  {
    v11 = *((_QWORD *)this + 3) - *((_QWORD *)this + 1);
  }
  if ( v11 )
  {
    v17 = *((_OWORD *)this + 1);
  }
  CPushLock::ReleaseLock((PULONG_PTR)this + 4);
  SendAppClipChanged(&v17, v12, v13);
  CCursorClip::EnsureValidCursorPosition(v15, v14, v16);
  CPushLock::AcquireLockExclusive((PULONG_PTR)this + 4);
}

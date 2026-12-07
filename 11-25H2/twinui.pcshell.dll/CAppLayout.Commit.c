/*
 * XREFs of ?Commit@CAppLayout@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_CommitGutters@CAppLayout@@AEAAJXZ
 *     ?_CommitLayoutItems@CAppLayout@@AEAAJXZ
 *     ?_RemoveItemsByType@CAppLayout@@AEAAXW4APP_LAYOUT_ITEM_TYPE@@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppLayout::Commit(RTL_SRWLOCK *this)
{
  CAppLayout *v1; // rdi
  int v2; // eax
  __int64 v3; // rdx
  enum DEVICE_SCALE_FACTOR v4; // r8d
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = (CAppLayout *)&this[-5];
  wil::AcquireSRWLockExclusive(&v9, this + 2);
  CAppLayout::_RemoveItemsByType((__int64)v1, 2);
  v2 = CAppLayout::_CommitLayoutItems(v1);
  v5 = v2;
  if ( v2 >= 0 )
  {
    v2 = CAppLayout::_CommitGutters(v1, v3, v4);
    v5 = v2;
    if ( v2 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 1200LL;
  }
  else
  {
    v6 = 1197LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"pcshell\\twinui\\applayout\\lib\\applayout.cpp",
    (const char *)(unsigned int)v2);
LABEL_7:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v9);
  return v5;
}

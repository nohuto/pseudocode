/*
 * XREFs of ?IsInjectionDeviceFromKernelHandle@CBaseInput@@IEBAHPEAX@Z
 * Callers:
 *     ?OnInputSuppressed@CBaseInput@@AEBAXXZ
 *     ?ProcessInput@CHidInput@@EEAAJPEAXKK0@Z
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

__int64 __fastcall CBaseInput::IsInjectionDeviceFromKernelHandle(CBaseInput *this, void *a2)
{
  unsigned __int64 *v2; // rbx
  unsigned int v5; // esi
  __int64 i; // rax

  v2 = (unsigned __int64 *)*((_QWORD *)this + 154);
  v5 = 0;
  W32AcquirePushLockExclusiveEx(v2, 0);
  for ( i = **((_QWORD **)this + 155); i; i = *(_QWORD *)(i + 56) )
  {
    if ( *(void **)(i + 24) == a2 )
    {
      v5 = -__CFSHR__(*(_DWORD *)(i + 168), 14);
      break;
    }
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v2, 0);
  return v5;
}

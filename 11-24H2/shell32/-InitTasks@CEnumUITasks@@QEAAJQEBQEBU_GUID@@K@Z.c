/*
 * XREFs of ?InitTasks@CEnumUITasks@@QEAAJQEBQEBU_GUID@@K@Z @ 0x1801DC754
 * Callers:
 *     LegacyEnumTasks @ 0x180225980 (LegacyEnumTasks.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18008C944 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_s_0 @ 0x180185808 (memcpy_s_0.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CEnumUITasks::InitTasks(CEnumUITasks *this, const struct _GUID *const *const a2, unsigned int a3)
{
  unsigned int v3; // edi
  void *const *v5; // r14
  rsize_t v7; // rsi
  int v8; // ebx
  __int64 result; // rax

  v3 = a3;
  v5 = (void *const *)((char *)this + 16);
  *((_QWORD *)this + 2) = 0LL;
  v7 = 8LL * a3;
  if ( is_mul_ok(a3, 8uLL) )
  {
    v8 = CTLocalAllocPolicy::Alloc(this, 64, 8LL * a3, (void **)this + 2);
    if ( v8 >= 0 )
      memcpy_s_0(*v5, v7, a2, v7);
  }
  else
  {
    v8 = -2147024362;
  }
  result = (unsigned int)v8;
  if ( v8 < 0 )
    v3 = 0;
  *((_DWORD *)this + 6) = v3;
  return result;
}

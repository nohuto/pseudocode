/*
 * XREFs of AddStringToBufferContext
 * Callers:
 *     ?Ioctl@KnobNamespace@@SAJ_NKKKPEAX1PEAK@Z
 *     AddKnobNameToBuffer
 * Callees:
 *     memmove
 */

void *__fastcall AddStringToBufferContext(KLockThisShared *a1, const void *a2, unsigned int a3)
{
  size_t v5; // rbx
  void *result; // rax

  *((_DWORD *)&a1->m_State + 1) += a3;
  if ( *(_DWORD *)&a1->m_Region.m_Entered >= a3 )
  {
    v5 = 2LL * a3;
    result = memmove(a1->m_Lock, a2, v5);
    a1->m_Lock = (KPushLockBase *)((char *)a1->m_Lock + v5);
    *(_DWORD *)&a1->m_Region.m_Entered -= a3;
  }
  return result;
}

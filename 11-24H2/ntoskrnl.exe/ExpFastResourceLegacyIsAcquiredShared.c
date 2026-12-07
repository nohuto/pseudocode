/*
 * XREFs of ExpFastResourceLegacyIsAcquiredShared
 * Callers:
 *     ExIsResourceAcquiredSharedLite
 * Callees:
 *     ExpIsFastResourceOwned
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall ExpFastResourceLegacyIsAcquiredShared(unsigned __int64 *a1)
{
  unsigned int v2; // ebx
  int v3; // edx
  struct _KTHREAD *CurrentThread; // rbp
  unsigned __int8 CurrentIrql; // di
  unsigned __int64 *p_LastXStateSaveDebugInfo; // rdx
  unsigned __int64 *i; // rcx
  bool v8; // zf

  v2 = 0;
  if ( ExpIsFastResourceOwned(a1) )
  {
    CurrentThread = KeGetCurrentThread();
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v3) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v3);
    }
    p_LastXStateSaveDebugInfo = &CurrentThread[1].LastXStateSaveDebugInfo;
    for ( i = (unsigned __int64 *)CurrentThread[1].WaitBlock[3].SparePtr;
          i != p_LastXStateSaveDebugInfo;
          i = (unsigned __int64 *)*i )
    {
      if ( (*((_BYTE *)i + 37) & 2) != 0 )
      {
        v8 = a1 == i - 8;
      }
      else
      {
        v8 = i[3] == (_QWORD)a1;
      }
      if ( v8 )
      {
        v2 += *((_DWORD *)i + 8);
      }
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(p_LastXStateSaveDebugInfo) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), p_LastXStateSaveDebugInfo);
    }
    __writecr8(CurrentIrql);
  }
  return v2;
}

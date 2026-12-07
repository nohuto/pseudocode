/*
 * XREFs of ExGetHeapFromType
 * Callers:
 *     ExAllocateHeapPool
 * Callees:
 *     <none>
 */

__int64 __fastcall ExGetHeapFromType(__int16 a1, unsigned int a2, int a3)
{
  __int64 *v3; // rax
  __int64 v4; // rdx

  if ( a2 == 0x80000000 )
  {
    a2 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  }
  if ( a2 >= dword_140E6C010 )
  {
    a2 = 0;
  }
  v3 = (__int64 *)((char *)&unk_140E6C040 + 8384 * a2);
  if ( (a1 & 0x10) != 0 )
  {
    if ( a3 )
    {
      return qword_140EEF058;
    }
    else
    {
      return v3[3];
    }
  }
  else
  {
    if ( (a1 & 0x100) != 0 )
    {
      v4 = 2LL;
    }
    else
    {
      v4 = (a1 & 0x80u) == 0;
    }
    if ( a3 )
    {
      v3 = &qword_140EEF040;
    }
    return v3[v4];
  }
}

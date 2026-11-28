/*
 * XREFs of EnumTableClear @ 0x1800624D0
 * Callers:
 *     RegKrnInitialize @ 0x1800623BC (RegKrnInitialize.c)
 * Callees:
 *     StateObjectListAdd @ 0x180061714 (StateObjectListAdd.c)
 *     KeyStateListDestroy @ 0x180062628 (KeyStateListDestroy.c)
 *     StateObjectListRemove @ 0x1800626F0 (StateObjectListRemove.c)
 */

__int64 __fastcall EnumTableClear(__int64 a1, int a2)
{
  int v3; // esi
  unsigned int v4; // ebx
  __int64 UniqueThread; // rcx
  __int64 v6; // rax
  __int64 *i; // rdx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 **v11; // rcx
  __int64 *v12; // rax

  if ( a2 == 2 )
  {
    v4 = 0;
  }
  else
  {
    v3 = 1;
    v4 = RtlEnterCriticalSection(&CriticalSection);
    if ( a2 == 1 )
    {
      UniqueThread = (unsigned int)NtCurrentTeb()->ClientId.UniqueThread;
      v6 = qword_1803B0368;
      for ( i = (__int64 *)qword_1803B0368; i; i = (__int64 *)*i )
      {
        if ( UniqueThread == i[2] )
        {
          if ( i != (__int64 *)qword_1803B0368 )
          {
            v11 = (__int64 **)i[1];
            v12 = (__int64 *)*i;
            if ( v11 )
              *v11 = v12;
            if ( v12 )
              v12[1] = (__int64)v11;
            StateObjectListAdd((__int64)&xmmword_1803B0350, i);
          }
          v10 = *i;
          qword_1803B0368 = v10;
          if ( !v10 )
            goto LABEL_6;
          *(_QWORD *)(v10 + 8) = 0LL;
          v6 = qword_1803B0368;
          break;
        }
      }
      if ( v6 )
        goto LABEL_7;
LABEL_6:
      dword_1803B0318 = 0;
LABEL_7:
      if ( i )
        KeyStateListDestroy(i);
      goto LABEL_9;
    }
  }
  v3 = 0;
  while ( qword_1803B0368 )
  {
    v9 = StateObjectListRemove(&xmmword_1803B0350, *(_QWORD *)(qword_1803B0368 + 16));
    KeyStateListDestroy(v9);
  }
  dword_1803B0318 = 0;
  if ( a2 != 2 )
LABEL_9:
    v4 = RtlLeaveCriticalSection(&CriticalSection);
  if ( gClassesEnumTable && !v3 )
    return (unsigned int)RtlDeleteCriticalSection(&CriticalSection);
  return v4;
}

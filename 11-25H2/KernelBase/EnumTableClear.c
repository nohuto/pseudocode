/*
 * XREFs of EnumTableClear @ 0x1800536F0
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18003AFE0 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     StateObjectListAdd @ 0x180053684 (StateObjectListAdd.c)
 *     KeyStateListDestroy @ 0x180053844 (KeyStateListDestroy.c)
 *     StateObjectListRemove @ 0x180053890 (StateObjectListRemove.c)
 */

__int64 __fastcall EnumTableClear(__int64 a1, int a2)
{
  unsigned int v2; // edi
  int v4; // ebx
  HANDLE UniqueThread; // r8
  __int64 v6; // rcx
  __int64 *i; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 **v11; // rcx
  __int64 *v12; // rax

  v2 = 0;
  if ( a2 != 2 )
  {
    v4 = 1;
    v2 = RtlEnterCriticalSection(&stru_1803AF478);
    if ( a2 == 1 )
    {
      UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
      v6 = qword_1803AF4B8;
      for ( i = (__int64 *)qword_1803AF4B8; i; i = (__int64 *)*i )
      {
        if ( (unsigned int)UniqueThread == i[2] )
        {
          if ( i != (__int64 *)qword_1803AF4B8 )
          {
            v11 = (__int64 **)i[1];
            v12 = (__int64 *)*i;
            if ( v11 )
              *v11 = v12;
            if ( v12 )
              v12[1] = (__int64)v11;
            StateObjectListAdd((__int64)&xmmword_1803AF4A0, i);
          }
          v10 = *i;
          qword_1803AF4B8 = v10;
          if ( !v10 )
            goto LABEL_6;
          *(_QWORD *)(v10 + 8) = 0LL;
          v6 = qword_1803AF4B8;
          break;
        }
      }
      if ( v6 )
        goto LABEL_7;
LABEL_6:
      dword_1803AF468 = 0;
LABEL_7:
      if ( i )
        KeyStateListDestroy(i);
      goto LABEL_10;
    }
  }
  v4 = 0;
  while ( qword_1803AF4B8 )
  {
    v9 = StateObjectListRemove(&xmmword_1803AF4A0, *(_QWORD *)(qword_1803AF4B8 + 16));
    KeyStateListDestroy(v9);
  }
  dword_1803AF468 = 0;
  if ( a2 != 2 )
LABEL_10:
    v2 = RtlLeaveCriticalSection(&stru_1803AF478);
  if ( gClassesEnumTable && !v4 )
    return (unsigned int)RtlDeleteCriticalSection(&stru_1803AF478);
  return v2;
}

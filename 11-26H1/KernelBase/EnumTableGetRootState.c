/*
 * XREFs of EnumTableGetRootState @ 0x18006284C
 * Callers:
 *     EnumTableAddKey @ 0x18005F15C (EnumTableAddKey.c)
 * Callees:
 *     StateObjectListAdd @ 0x180061714 (StateObjectListAdd.c)
 */

__int64 __fastcall EnumTableGetRootState(__int64 a1, _QWORD *a2)
{
  HANDLE UniqueThread; // rax
  _QWORD *v3; // r9
  _QWORD *i; // rdx
  _QWORD *v6; // r8
  __int64 v7; // rcx
  _QWORD *v8; // rax

  UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
  v3 = a2;
  for ( i = *(_QWORD **)(a1 + 72); i; i = (_QWORD *)*i )
  {
    if ( (unsigned int)UniqueThread == i[2] )
    {
      if ( i != *(_QWORD **)(a1 + 72) )
      {
        v6 = (_QWORD *)i[1];
        v7 = a1 + 48;
        v8 = (_QWORD *)*i;
        if ( v6 )
          *v6 = v8;
        if ( v8 )
          v8[1] = v6;
        StateObjectListAdd(v7, i);
      }
      break;
    }
  }
  *v3 = i + 7;
  return 0LL;
}

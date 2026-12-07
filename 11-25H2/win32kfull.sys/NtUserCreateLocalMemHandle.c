/*
 * XREFs of NtUserCreateLocalMemHandle
 * Callers:
 *     <none>
 * Callees:
 *     HMValidateHandleWithDescriptor
 *     memmove
 */

__int64 __fastcall NtUserCreateLocalMemHandle(__int64 a1, volatile void *a2, unsigned int a3, ULONG64 a4)
{
  __int64 v6; // rdx
  _DWORD *v7; // rdx
  ULONG64 v8; // rcx
  __int64 v9; // rdi
  unsigned int v10; // ebx
  unsigned int v11; // eax

  EnterCrit(0LL, 0LL);
  LOBYTE(v6) = 6;
  v9 = HMValidateHandleWithDescriptor(a1, v6, 0);
  v10 = 0;
  if ( v9 )
  {
    if ( a2 )
    {
      ProbeForWrite(a2, a3, 1u);
    }
    if ( a4 )
    {
      v7 = (_DWORD *)a4;
      v8 = MmUserProbeAddress;
      if ( a4 >= MmUserProbeAddress )
      {
        v7 = (_DWORD *)MmUserProbeAddress;
      }
      *v7 = *(_DWORD *)(v9 + 16);
    }
    if ( a2 && (v11 = *(_DWORD *)(v9 + 16), a3 >= v11) )
    {
      memmove((void *)a2, (const void *)(v9 + 20), v11);
    }
    else
    {
      v10 = -1073741789;
    }
  }
  else
  {
    v10 = -1073741816;
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v10;
}

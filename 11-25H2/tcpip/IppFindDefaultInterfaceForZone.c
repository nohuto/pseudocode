/*
 * XREFs of IppFindDefaultInterfaceForZone @ 0x1400D8870
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 */

_DWORD *__fastcall IppFindDefaultInterfaceForZone(__int64 a1, unsigned int a2)
{
  _QWORD **v3; // r14
  _QWORD *v4; // r12
  _DWORD *v5; // rbp
  _QWORD *i; // rdi
  _DWORD **v8; // rsi
  __int64 v9; // rcx
  int v10; // edx
  int v11; // eax
  __int64 v13; // rax
  int v14; // eax

  v3 = (_QWORD **)(a1 + 168);
  v4 = 0LL;
  v5 = 0LL;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 152));
  for ( i = *v3; i != v3; i = (_QWORD *)*i )
  {
    v8 = (_DWORD **)(i - 22);
    if ( !*((_DWORD *)i - 34) || v8[6][3] == 24 )
      continue;
    if ( (a2 & 0xFFFFFFF) != 0 )
    {
      v13 = a2 >> 28;
      if ( (unsigned int)v13 <= 1 )
      {
        v14 = *((_DWORD *)v8 + 2);
      }
      else if ( (unsigned int)v13 >= 0xE )
      {
        v14 = **v8;
      }
      else
      {
        v14 = *((_DWORD *)v8 + v13 + 192) & 0xFFFFFFF;
      }
      if ( (a2 & 0xFFFFFFF) != v14 )
        continue;
    }
    else if ( v4 )
    {
      v9 = a2 >> 28;
      if ( (unsigned int)v9 <= 1 )
      {
        v10 = *((_DWORD *)v8 + 2);
        v11 = *((_DWORD *)v4 + 2);
      }
      else if ( (unsigned int)v9 >= 0xE )
      {
        v10 = **v8;
        v11 = *(_DWORD *)*v4;
      }
      else
      {
        v10 = *((_DWORD *)v8 + v9 + 192) & 0xFFFFFFF;
        v11 = *((_DWORD *)v4 + v9 + 192) & 0xFFFFFFF;
      }
      if ( v10 != v11 )
      {
        IppDereferenceInterface(v5);
        v5 = 0LL;
        break;
      }
    }
    else
    {
      v4 = i - 22;
    }
    if ( v5 )
    {
      if ( *((_DWORD *)v8 + 100) >= v5[100] )
        continue;
      IppDereferenceInterface(v5);
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)v8 + 19) <= 1 )
      __fastfail(0xEu);
    v5 = i - 22;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 160));
  return v5;
}

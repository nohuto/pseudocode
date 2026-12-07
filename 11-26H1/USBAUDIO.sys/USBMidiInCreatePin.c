/*
 * XREFs of USBMidiInCreatePin
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall USBMidiInCreatePin(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // r9d
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rbp
  __int64 v6; // rdx
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r8
  unsigned int v10; // r10d
  __int64 v11; // rbx
  unsigned int v12; // r8d
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r9
  KIRQL v16; // al
  _QWORD *v17; // rdx
  unsigned int v18; // esi

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  v3 = *(_QWORD *)(v1 + 144);
  v4 = *(_QWORD *)(v1 + 152);
  v5 = *(_QWORD *)(v3 + 200);
  *(_QWORD *)(v4 + 24) = a1;
  v6 = v4 + 80;
  v7 = (__int64 *)(v4 + 80);
  *(_DWORD *)(v4 + 16) = *(_DWORD *)(v3 + 208);
  *(_DWORD *)(v4 + 20) = *(_DWORD *)(v3 + 212);
  *(_QWORD *)(v4 + 72) = v4 + 64;
  *(_QWORD *)(v4 + 64) = v4 + 64;
  *(_QWORD *)(v4 + 88) = v4 + 80;
  *(_QWORD *)(v4 + 80) = v4 + 80;
  while ( 1 )
  {
    if ( *v7 != v6 )
    {
      goto LABEL_19;
    }
    v8 = 32LL * v2++;
    v9 = v8 + v4 + 96;
    *(_QWORD *)(v4 + v8 + 96) = v6;
    *(_QWORD *)(v4 + v8 + 104) = v7;
    *v7 = v9;
    *(_QWORD *)(v4 + 88) = v9;
    if ( v2 >= 0x400 )
    {
      break;
    }
    v7 = (__int64 *)(v8 + v4 + 96);
  }
  v10 = *(_DWORD *)(v5 + 32);
  v11 = 0LL;
  v12 = 0;
  if ( !v10 )
  {
    return (unsigned int)-1073741808;
  }
  do
  {
    if ( v11 )
    {
      goto LABEL_15;
    }
    v13 = 168LL * v12;
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v3 + 200) + 40LL) + v13 + 2) == *(_BYTE *)(*(_QWORD *)(v3 + 168) + 2LL) )
    {
      v14 = 0LL;
      v15 = *(_QWORD *)(v5 + 40) + v13;
      while ( (unsigned int)v14 < *(_DWORD *)(v15 + 24) )
      {
        if ( *(unsigned __int8 *)(*(_QWORD *)(v15 + 32) + v14) == *(_DWORD *)(v4 + 16) )
        {
          v11 = v15;
          break;
        }
        v14 = (unsigned int)(v14 + 1);
      }
    }
    ++v12;
  }
  while ( v12 < v10 );
  if ( v11 )
  {
LABEL_15:
    *(_QWORD *)(v4 + 40) = v11;
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 104));
    v17 = *(_QWORD **)(v11 + 56);
    if ( *v17 != v11 + 48 )
    {
LABEL_19:
      __fastfail(3u);
    }
    *(_QWORD *)v4 = v11 + 48;
    v18 = 0;
    *(_QWORD *)(v4 + 8) = v17;
    *v17 = v4;
    *(_QWORD *)(v11 + 56) = v4;
    KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 104), v16);
  }
  else
  {
    return (unsigned int)-1073741808;
  }
  return v18;
}

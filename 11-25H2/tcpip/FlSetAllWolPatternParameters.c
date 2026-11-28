/*
 * XREFs of FlSetAllWolPatternParameters @ 0x1400FF2B0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1400FE86C (FlpDereferenceWolProviderInterface.c)
 *     FlpFindInterface @ 0x1400FF394 (FlpFindInterface.c)
 *     FlpDereferenceInterface @ 0x1400FF414 (FlpDereferenceInterface.c)
 *     FlpSetWolPattern @ 0x14010099C (FlpSetWolPattern.c)
 */

__int64 __fastcall FlSetAllWolPatternParameters(__int64 *a1)
{
  _QWORD *v1; // rsi
  __int64 v2; // rdx
  int v4; // ecx
  __int64 Interface; // rax
  __int64 v6; // rdi
  unsigned int v8; // ebx
  __int128 v9; // [rsp+20h] [rbp-48h] BYREF
  __int128 v10; // [rsp+30h] [rbp-38h]
  __int128 v11; // [rsp+40h] [rbp-28h]
  __int64 v12; // [rsp+50h] [rbp-18h]

  v1 = (_QWORD *)a1[2];
  v2 = *a1;
  v12 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( *((_DWORD *)a1 + 13) )
    return 3221225485LL;
  v4 = *((_DWORD *)a1 + 12) - 1;
  if ( v4 )
  {
    if ( v4 == 2 )
    {
      HIDWORD(v10) = 2;
      goto LABEL_5;
    }
    return 3221225485LL;
  }
  HIDWORD(v10) = 1;
LABEL_5:
  Interface = FlpFindInterface(*(_QWORD *)(v2 + 40) + 440LL, *v1, 0LL);
  v6 = Interface;
  if ( !Interface )
    return 3221226021LL;
  if ( RoReferenceEx((volatile signed __int32 *)(Interface + 860)) )
  {
    *(_QWORD *)&v10 = *(_QWORD *)(v6 + 288);
    LODWORD(v12) = *((_DWORD *)a1 + 6);
    *((_QWORD *)&v11 + 1) = v1;
    v8 = FlpSetWolPattern(&v9);
    FlpDereferenceWolProviderInterface(v6);
  }
  else
  {
    v8 = -1073741738;
  }
  FlpDereferenceInterface(v6);
  return v8;
}

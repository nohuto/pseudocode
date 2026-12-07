/*
 * XREFs of FlSetAllWolPatternParameters
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceInterface
 *     FlpDereferenceWolProviderInterface
 *     FlpFindInterface
 *     FlpSetWolPattern
 *     RoReferenceEx
 */

__int64 __fastcall FlSetAllWolPatternParameters(__int64 *a1)
{
  __int64 *v1; // rsi
  __int64 v2; // rdx
  int v4; // ecx
  volatile signed __int32 *Interface; // rax
  __int64 v6; // rdi
  __int64 v8; // rdx
  unsigned int v9; // ebx
  __int128 v10; // [rsp+20h] [rbp-48h] BYREF
  __int128 v11; // [rsp+30h] [rbp-38h]
  __int128 v12; // [rsp+40h] [rbp-28h]
  __int64 v13; // [rsp+50h] [rbp-18h]

  v1 = (__int64 *)a1[2];
  v2 = *a1;
  v13 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( *((_DWORD *)a1 + 13) )
  {
    return 3221225485LL;
  }
  v4 = *((_DWORD *)a1 + 12) - 1;
  if ( v4 )
  {
    if ( v4 == 2 )
    {
      HIDWORD(v11) = 2;
      goto LABEL_5;
    }
    return 3221225485LL;
  }
  HIDWORD(v11) = 1;
LABEL_5:
  Interface = FlpFindInterface(*(_QWORD *)(v2 + 40) + 440LL, *v1, 0);
  v6 = (__int64)Interface;
  if ( !Interface )
  {
    return 3221226021LL;
  }
  if ( RoReferenceEx(Interface + 215) )
  {
    *(_QWORD *)&v11 = *(_QWORD *)(v6 + 288);
    LODWORD(v13) = *((_DWORD *)a1 + 6);
    *((_QWORD *)&v12 + 1) = v1;
    v9 = FlpSetWolPattern((__int64)&v10, v8);
    FlpDereferenceWolProviderInterface(v6);
  }
  else
  {
    v9 = -1073741738;
  }
  FlpDereferenceInterface(v6);
  return v9;
}

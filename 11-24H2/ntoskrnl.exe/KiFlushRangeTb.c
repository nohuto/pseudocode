/*
 * XREFs of KiFlushRangeTb
 * Callers:
 *     MiFlushTbList
 * Callees:
 *     __security_check_cookie
 *     KiSetUserTbFlushPending
 */

void __fastcall KiFlushRangeTb(unsigned __int64 a1, int a2)
{
  unsigned __int64 v3; // rbx
  __int64 v5; // rbp
  unsigned __int64 v6; // rsi
  unsigned int v7; // edi
  __int128 v9; // [rsp+20h] [rbp-48h]
  __int128 v10; // [rsp+30h] [rbp-38h]

  v3 = a1;
  if ( KiFlushPcid && (unsigned int)(a2 - 1) <= 1 && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
  {
    if ( (KiFlushPcid & 2) != 0 )
    {
      *(_QWORD *)&v9 = 1LL;
      *((_QWORD *)&v9 + 1) = a1;
      _EAX = 0;
      __asm { invpcid eax, [rsp+68h+var_48] }
    }
    else
    {
      KiSetUserTbFlushPending();
    }
  }
  __invlpg((void *)v3);
  v5 = 4096LL << (9 * ((unsigned __int8)(v3 >> 10) & 3u));
  v6 = v3 & 0x3FF;
  if ( (v3 & 0x3FF) != 0 )
  {
    v7 = a2 - 1;
    do
    {
      v3 += v5;
      if ( KiFlushPcid && v7 <= 1 && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
      {
        if ( (KiFlushPcid & 2) != 0 )
        {
          *(_QWORD *)&v10 = 1LL;
          *((_QWORD *)&v10 + 1) = v3;
          _EAX = 0;
          __asm { invpcid eax, [rsp+68h+var_38] }
        }
        else
        {
          KiSetUserTbFlushPending();
        }
      }
      __invlpg((void *)v3);
      --v6;
    }
    while ( v6 );
  }
}

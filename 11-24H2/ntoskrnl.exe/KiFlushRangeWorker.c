/*
 * XREFs of KiFlushRangeWorker
 * Callers:
 *     MiFlushTbList
 * Callees:
 *     __security_check_cookie
 *     KiSetUserTbFlushPending
 */

void __fastcall KiFlushRangeWorker(__int64 a1)
{
  void **v1; // rbx
  unsigned __int64 v3; // r15
  int v4; // esi
  unsigned __int64 v5; // rdi
  __int64 v7; // r12
  unsigned __int64 v8; // rbp
  unsigned int v9; // esi
  __int128 v11; // [rsp+20h] [rbp-58h]
  __int128 v12; // [rsp+30h] [rbp-48h]

  v1 = *(void ***)a1;
  v3 = *(_QWORD *)a1 + 8LL * *(unsigned int *)(a1 + 8);
  do
  {
    v4 = *(_DWORD *)(a1 + 12);
    v5 = (unsigned __int64)*v1;
    if ( KiFlushPcid && (unsigned int)(v4 - 1) <= 1 && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
    {
      if ( (KiFlushPcid & 2) != 0 )
      {
        *(_QWORD *)&v11 = 1LL;
        *((_QWORD *)&v11 + 1) = *v1;
        _EAX = 0;
        __asm { invpcid eax, [rsp+78h+var_58] }
      }
      else
      {
        KiSetUserTbFlushPending();
      }
    }
    __invlpg((void *)v5);
    v7 = 4096LL << (9 * ((unsigned __int8)(v5 >> 10) & 3u));
    v8 = v5 & 0x3FF;
    if ( (v5 & 0x3FF) != 0 )
    {
      v9 = v4 - 1;
      do
      {
        v5 += v7;
        if ( KiFlushPcid && v9 <= 1 && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
        {
          if ( (KiFlushPcid & 2) != 0 )
          {
            *(_QWORD *)&v12 = 1LL;
            *((_QWORD *)&v12 + 1) = v5;
            _EAX = 0;
            __asm { invpcid eax, [rsp+78h+var_48] }
          }
          else
          {
            KiSetUserTbFlushPending();
          }
        }
        __invlpg((void *)v5);
        --v8;
      }
      while ( v8 );
    }
    ++v1;
  }
  while ( (unsigned __int64)v1 < v3 );
}

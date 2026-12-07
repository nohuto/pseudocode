/*
 * XREFs of KiFlushSingleTbWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KiSetUserTbFlushPending
 */

void __fastcall KiFlushSingleTbWorker(__int64 a1)
{
  void *v1; // rbx
  __int128 v3; // [rsp+20h] [rbp-28h]

  v1 = *(void **)a1;
  if ( (unsigned int)(*(_DWORD *)(a1 + 8) - 1) <= 1
    && KiFlushPcid
    && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
  {
    if ( (KiFlushPcid & 2) != 0 )
    {
      *(_QWORD *)&v3 = 1LL;
      *((_QWORD *)&v3 + 1) = *(_QWORD *)a1;
      _EAX = 0;
      __asm { invpcid eax, [rsp+48h+var_28] }
    }
    else
    {
      KiSetUserTbFlushPending();
    }
  }
  __invlpg(v1);
}

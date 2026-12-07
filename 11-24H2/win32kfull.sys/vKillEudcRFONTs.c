/*
 * XREFs of vKillEudcRFONTs
 * Callers:
 *     bUnloadEudcFont
 * Callees:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAUHDEV__@@PEAVPFFOBJ@@H@Z
 */

void __fastcall vKillEudcRFONTs(__int64 **a1)
{
  __int64 *v2; // rdx
  __int64 *v3; // rbx
  void *v4; // [rsp+20h] [rbp-38h] BYREF
  _OWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 *v6; // [rsp+60h] [rbp+8h] BYREF

  while ( 1 )
  {
    v2 = *a1;
    if ( *a1 == (__int64 *)a1 )
    {
      break;
    }
    v3 = (__int64 *)*v2;
    v4 = (void *)*(v2 - 68);
    v6 = v2 - 84;
    memset(v5, 0, sizeof(v5));
    PushThreadGuardedObject((__int64)v5, (__int64)a1, (__int64)vRestartKillEudcRFONTs);
    RFONTOBJ::vDeleteRFONT((RFONTOBJ *)&v6, 0LL, &v4, 1);
    PopThreadGuardedObject((__int64)v5);
    v6 = 0LL;
    *a1 = v3;
    v3[1] = (__int64)a1;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v6);
  }
}

/*
 * XREFs of ?SenderDied@@YAXPEAUtagSMS@@@Z
 * Callers:
 *     SendMsgCleanup
 * Callees:
 *     SetWakeBit
 *     UnlinkSendListSms
 */

void __fastcall SenderDied(struct tagSMS *a1)
{
  __int64 v1; // r8
  int v2; // r9d
  int v3; // edx
  int v4; // edx

  v1 = *((_QWORD *)a1 + 4);
  v2 = 0;
  if ( !v1 )
  {
    v1 = *((_QWORD *)a1 + 8);
  }
  *((_QWORD *)a1 + 4) = 0LL;
  v3 = *((_DWORD *)a1 + 21);
  *((_DWORD *)a1 + 21) = v3 | 4;
  if ( (v3 & 0x4000) != 0 )
  {
    v2 = 1;
    *((_DWORD *)a1 + 21) = v3 | 0xC;
  }
  if ( *(struct tagSMS **)(v1 + 552) == a1 )
  {
    v2 = 1;
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v1 + 536), 0, 0) & 1) != 0 || !v2 )
  {
    v4 = *((_DWORD *)a1 + 21);
    if ( (v4 & 2) != 0 || (v4 & 9) == 1 )
    {
      UnlinkSendListSms((__int64)a1);
    }
    else
    {
      *((_DWORD *)a1 + 21) = v4 | 8;
    }
  }
  else
  {
    *((_DWORD *)a1 + 21) |= 1u;
    *((_QWORD *)a1 + 9) = 0LL;
    SetWakeBit(v1, 0x200u);
  }
}

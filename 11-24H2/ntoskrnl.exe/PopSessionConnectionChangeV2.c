/*
 * XREFs of PopSessionConnectionChangeV2
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     PopAcquireAdaptiveLock
 *     PopPrintEx
 *     PopReleaseAdaptiveLock
 *     PopSessionConnectedV2
 *     PopSessionDisconnected
 */

void __fastcall PopSessionConnectionChangeV2(unsigned int a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // di
  int v6; // ebx
  const char *v10; // rax
  const char *v11; // r8

  v4 = *(_BYTE *)a2;
  v6 = *(_DWORD *)(a2 + 4);
  PopAcquireAdaptiveLock(1);
  v10 = "Connected";
  if ( !v4 )
  {
    v10 = "Disconnected";
  }
  v11 = "Console";
  if ( v6 )
  {
    v11 = "Remote";
  }
  PopPrintEx(3, (int)"PopAdaptive:>>>>>%s session %u is %s\n", v11, a1, v10);
  if ( v4 )
  {
    PopSessionConnectedV2(a1, a2, a3, a4);
  }
  else
  {
    PopSessionDisconnected(a1, a4);
  }
  PopReleaseAdaptiveLock();
}

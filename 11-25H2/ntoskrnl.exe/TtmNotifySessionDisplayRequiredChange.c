/*
 * XREFs of TtmNotifySessionDisplayRequiredChange
 * Callers:
 *     PopPowerRequestCallbackDisplayRequired
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PoSessionEngagementUpdate
 *     TtmiLogError
 *     TtmiLogSessionDisplayRequiredDereference
 *     TtmiLogSessionDisplayRequiredReference
 *     TtmpAcquireSessionById
 *     TtmpUpdateDisplayRequiredPowerRequest
 *     ZwUpdateWnfStateData
 */

void __fastcall TtmNotifySessionDisplayRequiredChange(int a1, unsigned int a2, char a3)
{
  unsigned int v4; // ebp
  bool v6; // si
  int v7; // eax
  unsigned int *v8; // rbx
  int v9; // r8d
  int v10; // edx
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  SID ExplicitScope; // [rsp+70h] [rbp+8h] BYREF
  char Buffer; // [rsp+80h] [rbp+18h] BYREF
  unsigned int *v16; // [rsp+88h] [rbp+20h] BYREF

  *(_DWORD *)&ExplicitScope.Revision = a1;
  v16 = 0LL;
  v4 = 0;
  Buffer = 0;
  v6 = 0;
  v7 = TtmpAcquireSessionById(&v16, a1);
  v8 = v16;
  if ( v7 < 0 )
  {
    v9 = v7;
    v10 = 3812;
LABEL_3:
    TtmiLogError("TtmNotifySessionDisplayRequiredChange", v10, v9, -1);
    goto LABEL_11;
  }
  TtmpUpdateDisplayRequiredPowerRequest(v16, a2, a3);
  v11 = v8[5];
  if ( !a3 )
  {
    if ( !v11 )
    {
      v10 = 3844;
      v9 = -1073741811;
      goto LABEL_3;
    }
    v12 = v11 - 1;
    v8[5] = v12;
    v6 = v12 == 0;
LABEL_8:
    if ( !v6 )
    {
      goto LABEL_11;
    }
    goto LABEL_9;
  }
  if ( v11 == -1 )
  {
    v10 = 3864;
    v9 = -1073741675;
    goto LABEL_3;
  }
  v13 = v11 + 1;
  v8[5] = v13;
  if ( v13 != 1 )
  {
    goto LABEL_8;
  }
  v6 = 1;
LABEL_9:
  if ( v8[5] )
  {
    Buffer = 1;
  }
LABEL_11:
  if ( v8 )
  {
    v4 = v8[5];
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
  if ( v6 )
  {
    ZwUpdateWnfStateData(&WNF_PO_DISPLAY_REQUEST_ACTIVE, &Buffer, 1u, 0LL, &ExplicitScope, 0, 0);
    PoSessionEngagementUpdate(Buffer);
  }
  if ( a3 )
  {
    TtmiLogSessionDisplayRequiredReference();
  }
  else
  {
    TtmiLogSessionDisplayRequiredDereference(*(unsigned int *)&ExplicitScope.Revision, v4);
  }
}

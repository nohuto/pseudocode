/*
 * XREFs of TtmiSetDisplayPowerRequest
 * Callers:
 *     TtmpDispatchSetDisplayPowerRequest
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     TtmiGetTerminalById
 *     TtmiLogDisplayPowerRequestSet
 *     TtmiLogError
 *     TtmiScheduleSessionWorker
 *     TtmiSetPendingOnOffRequest
 *     TtmpFindPowerRequestEntryById
 */

__int64 __fastcall TtmiSetDisplayPowerRequest(__int64 a1, _DWORD *a2, int a3, int a4)
{
  unsigned int v4; // ebx
  int v9; // edx
  __int64 v10; // rbp
  __int64 v11; // r11
  __int64 i; // r10
  __int64 *v13; // r10
  int v14; // ecx
  _DWORD *Pool2; // rax
  int v16; // r8d
  int v17; // r9d
  _QWORD *v18; // rax
  _QWORD *v19; // rdx
  __int64 v20; // r11
  __int64 j; // r10
  _QWORD *v22; // r10
  __int64 v23; // rdx
  _QWORD *v24; // rax
  int v25; // eax
  int v26; // eax
  __int64 v28; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v29[4]; // [rsp+38h] [rbp-20h] BYREF

  v4 = 0;
  v28 = 0LL;
  v29[0] = 0LL;
  if ( a4 )
  {
    if ( !TtmpFindPowerRequestEntryById(a1, a3, &v28) )
    {
      v9 = 819;
      goto LABEL_35;
    }
    v10 = v28;
    v11 = v28 + 48;
    for ( i = *(_QWORD *)(v28 + 48); i != v11; i = *v13 )
    {
      if ( (int)TtmiGetTerminalById(v29, a1, *(_DWORD *)(i - 8)) >= 0 && *(_DWORD *)(v29[0] + 28LL) == a2[7] )
      {
        v4 = -1073741270;
        v9 = 862;
        goto LABEL_36;
      }
    }
    if ( a2[8] == -1 )
    {
      v4 = -1073741675;
      v9 = 875;
      goto LABEL_36;
    }
    v14 = a2[10];
    if ( (unsigned int)(v14 - 2) > 1 )
    {
      v4 = -1073741637;
      goto LABEL_38;
    }
    if ( v14 == 2 )
    {
      TtmiSetPendingOnOffRequest(a1, a2, 1, 8, 1413571669);
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'RPtT');
    if ( !Pool2 )
    {
      v4 = -1073741670;
      v16 = -1;
      v17 = -1073741670;
      v9 = 893;
LABEL_37:
      TtmiLogError("TtmiSetDisplayPowerRequest", v9, v16, v17);
      goto LABEL_38;
    }
    *Pool2 = a2[7];
    v18 = Pool2 + 2;
    v19 = *(_QWORD **)(v10 + 56);
    if ( *v19 == v10 + 48 )
    {
      *v18 = v10 + 48;
      v18[1] = v19;
      *v19 = v18;
      *(_QWORD *)(v10 + 56) = v18;
      ++a2[8];
      goto LABEL_38;
    }
LABEL_33:
    __fastfail(3u);
  }
  if ( !TtmpFindPowerRequestEntryById(a1, a3, &v28) )
  {
    v9 = 935;
    goto LABEL_35;
  }
  v20 = v28 + 48;
  for ( j = *(_QWORD *)(v28 + 48); ; j = *v22 )
  {
    if ( j == v20 )
    {
      v9 = 979;
LABEL_35:
      v4 = -1073741275;
LABEL_36:
      v17 = -1;
      v16 = v4;
      goto LABEL_37;
    }
    if ( (int)TtmiGetTerminalById(v29, a1, *(_DWORD *)(j - 8)) >= 0 && *(_DWORD *)(v29[0] + 28LL) == a2[7] )
    {
      break;
    }
  }
  v23 = *v22;
  if ( *(_QWORD **)(*v22 + 8LL) != v22 )
  {
    goto LABEL_33;
  }
  v24 = (_QWORD *)v22[1];
  if ( (_QWORD *)*v24 != v22 )
  {
    goto LABEL_33;
  }
  *v24 = v23;
  *(_QWORD *)(v23 + 8) = v24;
  ExFreePoolWithTag(v22 - 1, 'RPtT');
  v25 = a2[8];
  if ( !v25 )
  {
    v4 = -1073741811;
    v9 = 1006;
    goto LABEL_36;
  }
  v26 = v25 - 1;
  a2[8] = v26;
  if ( !v26 )
  {
    a2[9] |= 0x24u;
    TtmiScheduleSessionWorker(a1, 2);
  }
LABEL_38:
  TtmiLogDisplayPowerRequestSet(a2[7], a3, a4, v4);
  return v4;
}

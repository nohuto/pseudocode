/*
 * XREFs of ?HmgLockObjectForRemoval@@YAPEAXPEAUHOBJ__@@JJHEPEAK@Z
 * Callers:
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     GrepDeleteDC
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

__int64 __fastcall HmgLockObjectForRemoval(struct HOBJ__ *a1)
{
  unsigned int v1; // edi
  __int64 v2; // rbx
  unsigned __int64 v3; // rdx
  __int64 v4; // r11
  unsigned int v5; // r10d
  __int64 v6; // rcx
  __int64 v7; // r11
  __int64 v8; // rax
  __int64 v9; // r10
  __int64 v10; // r10
  unsigned int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // r11
  __int64 v14; // rbx
  char v15; // al
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned int *v19; // [rsp+20h] [rbp-20h] BYREF
  int v20; // [rsp+28h] [rbp-18h]
  __int16 v21; // [rsp+2Ch] [rbp-14h]
  __int64 v22; // [rsp+30h] [rbp-10h]
  _ERESOURCE *v23; // [rsp+50h] [rbp+10h] BYREF

  v1 = (unsigned int)a1;
  SEMOBJ<20>::SEMOBJ<20>(&v23);
  v19 = 0LL;
  v20 = 0;
  v21 = 0;
  v22 = *(_QWORD *)(W32GetSessionState() + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v19, (unsigned __int16)v1 | (v1 >> 8) & 0xFF0000, 0);
  if ( !v20 )
  {
    goto LABEL_31;
  }
  v2 = *(_QWORD *)(v22 + 5672);
  v3 = *v19;
  if ( (unsigned int)v3 >= 0x10000 )
  {
    if ( *(_DWORD *)v2 <= 0x10000u )
    {
      v3 = (unsigned __int16)v3;
    }
    else
    {
      v4 = *(_QWORD *)(v2 + 16);
      v5 = *(_DWORD *)(v4 + 2056);
      if ( (unsigned __int16)v3 >= v5 + ((*(unsigned __int16 *)(v4 + 2) + 0xFFFF) << 16) )
      {
        v9 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v3 >= v5 )
        {
          v6 = (((unsigned __int16)v3 - v5) >> 16) + 1;
        }
        else
        {
          v6 = 0LL;
        }
        v7 = *(_QWORD *)(v4 + 8 * v6 + 8);
        if ( (_DWORD)v6 )
        {
          v8 = (unsigned __int16)v3 + ((1 - (_DWORD)v6) << 16) - v5;
        }
        else
        {
          v8 = (unsigned __int16)v3;
        }
        v9 = 0LL;
        if ( (unsigned int)v8 < *(_DWORD *)(v7 + 20) )
        {
          v9 = *(_QWORD *)v7 + 24 * v8;
        }
      }
      if ( *(unsigned __int8 *)(v9 + 13) == WORD1(v3) )
      {
        v3 = (unsigned __int16)v3;
      }
    }
  }
  v10 = *(_QWORD *)(v2 + 16);
  v11 = *(_DWORD *)(v10 + 2056);
  if ( (unsigned int)v3 >= v11 + ((*(unsigned __int16 *)(v10 + 2) + 0xFFFF) << 16) )
  {
    goto LABEL_34;
  }
  v12 = (unsigned int)v3 >= v11 ? (((unsigned int)v3 - v11) >> 16) + 1 : 0LL;
  v13 = *(_QWORD *)(v10 + 8 * v12 + 8);
  if ( (_DWORD)v12 )
  {
    v3 = ((1 - (_DWORD)v12) << 16) - v11 + (unsigned int)v3;
  }
  if ( (unsigned int)v3 >= *(_DWORD *)(v13 + 20) )
  {
LABEL_34:
    v14 = 0LL;
  }
  else
  {
    v14 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v13 + 24) + 8 * (v3 >> 8)) + 16LL * (unsigned __int8)v3 + 8);
  }
  if ( *((_BYTE *)v19 + 14) != 1 || *((_WORD *)v19 + 6) != HIWORD(v1) )
  {
    HIBYTE(v21) = 1;
    goto LABEL_30;
  }
  if ( *(_WORD *)(v14 + 12) != 1 || *(_DWORD *)(v14 + 8) )
  {
    *((_BYTE *)v19 + 15) |= 8u;
    goto LABEL_30;
  }
  v15 = *((_BYTE *)v19 + 15);
  if ( (v15 & 1) != 0 )
  {
LABEL_30:
    HANDLELOCK::vUnlock((HANDLELOCK *)&v19);
LABEL_31:
    v14 = 0LL;
    goto LABEL_28;
  }
  *((_BYTE *)v19 + 15) = v15 | 0x40;
  HANDLELOCK::vUnlock((HANDLELOCK *)&v19);
LABEL_28:
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v19);
  SEMOBJ<20>::vUnlock(&v23, v16, v17);
  return v14;
}

/*
 * XREFs of ?CopyDebugHookLParam@@YAH_KPEAT_DEBUGLPARAM@@PEAUtagDEBUGHOOKINFO@@@Z
 * Callers:
 *     fnHkINLPDEBUGHOOKSTRUCT
 * Callees:
 *     Feature_3629284666__private_IsEnabledDeviceUsageNoInline
 *     Feature_966249786__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CopyDebugHookLParam(__int64 a1, union _DEBUGLPARAM *a2, struct tagDEBUGHOOKINFO *a3)
{
  unsigned int v4; // edi
  LPARAM lParam; // rdx
  LPARAM v7; // rax
  int v8; // ebp
  unsigned int v9; // esi
  bool v10; // cf
  __int128 v11; // xmm0
  int code; // ecx
  int v13; // ecx
  int v14; // ecx
  LPARAM v15; // rax
  _OWORD *v16; // rax
  int v17; // ebp
  unsigned int v18; // esi
  bool v19; // cf
  _OWORD *v20; // rax
  int v21; // ebp
  unsigned int v22; // esi
  bool v23; // cf

  v4 = 1;
  lParam = a3->lParam;
  if ( !lParam )
  {
    return 0;
  }
  switch ( a1 )
  {
    case 3LL:
      goto LABEL_35;
    case 4LL:
      *(_DWORD *)(lParam + 20) = 0;
      v16 = (_OWORD *)a3->lParam;
      *(_OWORD *)a2 = *v16;
      *((_OWORD *)a2 + 1) = v16[1];
      v17 = *((_DWORD *)a2 + 4);
      v18 = v17 & 0x1FFFF;
      if ( (unsigned int)Feature_3629284666__private_IsEnabledDeviceUsageNoInline() )
      {
        v19 = v18 < 0x400;
      }
      else
      {
        if ( v18 >= 0x400 )
        {
          return v4;
        }
        v19 = _bittest16(&MessageTable[(unsigned __int16)v17], 8u);
      }
      if ( !v19 )
      {
        return v4;
      }
      goto LABEL_34;
    case 5LL:
      code = a3->code;
      if ( !code )
      {
LABEL_19:
        v11 = *(_OWORD *)lParam;
LABEL_26:
        *(_OWORD *)a2 = v11;
        return v4;
      }
      v13 = code - 3;
      if ( v13 )
      {
        v14 = v13 - 2;
        if ( !v14 )
        {
          *(_DWORD *)(lParam + 4) = 0;
          v11 = *(_OWORD *)a3->lParam;
          goto LABEL_26;
        }
        if ( v14 != 1 )
        {
          return 0;
        }
LABEL_24:
        *(_DWORD *)(lParam + 20) = 0;
        *(_DWORD *)(a3->lParam + 36) = 0;
        v15 = a3->lParam;
        *(_OWORD *)a2 = *(_OWORD *)v15;
        *((_OWORD *)a2 + 1) = *(_OWORD *)(v15 + 16);
        *((_QWORD *)a2 + 4) = *(_QWORD *)(v15 + 32);
        return v4;
      }
      *(_OWORD *)a2 = *(_OWORD *)lParam;
      if ( !(unsigned int)Feature_966249786__private_IsEnabledDeviceUsageNoInline() )
      {
        return v4;
      }
LABEL_34:
      *(_QWORD *)a2 = 0LL;
      return v4;
    case 6LL:
LABEL_35:
      *(_DWORD *)(lParam + 12) = 0;
      *(_DWORD *)(a3->lParam + 44) = 0;
      v20 = (_OWORD *)a3->lParam;
      *(_OWORD *)a2 = *v20;
      *((_OWORD *)a2 + 1) = v20[1];
      *((_OWORD *)a2 + 2) = v20[2];
      v21 = *((_DWORD *)a2 + 2);
      v22 = v21 & 0x1FFFF;
      if ( (unsigned int)Feature_3629284666__private_IsEnabledDeviceUsageNoInline() )
      {
        v23 = v22 < 0x400;
      }
      else
      {
        if ( v22 >= 0x400 )
        {
          return v4;
        }
        v23 = _bittest16(&MessageTable[(unsigned __int16)v21], 8u);
      }
      if ( v23 )
      {
        *((_QWORD *)a2 + 3) = 0LL;
      }
      return v4;
    case 7LL:
      goto LABEL_24;
    case 10LL:
      if ( a3->code != 5 )
      {
        return 0;
      }
      goto LABEL_19;
  }
  if ( a1 != 12 )
  {
    if ( a1 != -1 )
    {
      return 0;
    }
    goto LABEL_35;
  }
  *(_DWORD *)(lParam + 28) = 0;
  v7 = a3->lParam;
  *(_OWORD *)a2 = *(_OWORD *)v7;
  *((_OWORD *)a2 + 1) = *(_OWORD *)(v7 + 16);
  *((_QWORD *)a2 + 4) = *(_QWORD *)(v7 + 32);
  v8 = *((_DWORD *)a2 + 6);
  v9 = v8 & 0x1FFFF;
  if ( (unsigned int)Feature_3629284666__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = v9 < 0x400;
  }
  else
  {
    if ( v9 >= 0x400 )
    {
      return v4;
    }
    v10 = _bittest16(&MessageTable[(unsigned __int16)v8], 8u);
  }
  if ( v10 )
  {
    *((_QWORD *)a2 + 1) = 0LL;
  }
  return v4;
}

/*
 * XREFs of ParseTPerProperties
 * Callers:
 *     <none>
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     GetTokenData
 *     memmove
 *     TcglibEalLogError
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_DD
 */

__int64 __fastcall ParseTPerProperties(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 v6; // r13
  int v7; // r9d
  char v8; // r8
  int v9; // r9d
  unsigned int v10; // edi
  unsigned int v11; // ecx
  __int64 *v12; // r12
  __int64 *v13; // r14
  __int64 v14; // rdi
  const void *TokenData; // rax
  size_t v16; // r8
  unsigned __int64 v17; // rax
  unsigned int v18; // eax
  int v19; // r8d
  int v20; // r9d
  int v21; // r9d
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  unsigned __int16 v23; // dx
  __int64 v25; // [rsp+20h] [rbp-50h]
  __int64 v26; // [rsp+20h] [rbp-50h]
  int v27; // [rsp+30h] [rbp-40h]
  char Str1[40]; // [rsp+40h] [rbp-30h] BYREF

  if ( *(_DWORD *)(a3 + 8) != 5 || *(_DWORD *)(a3 + 12) != 1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_DD(
        WPP_GLOBAL_Control->Logger,
        0xEu,
        (__int64)&WPP_0fcae427bce03ba20eb03603e1248831_Traceguids,
        MEMORY[8],
        MEMORY[0xC]);
    }
    v8 = 1;
    LOBYTE(v9) = MEMORY[8];
    v26 = MEMORY[0xC];
    goto LABEL_8;
  }
  v6 = *(_QWORD *)(a3 + 16);
  v7 = *(_DWORD *)(v6 + 8);
  if ( v7 == 5 )
  {
    v27 = 0;
    v11 = 0;
    v12 = *(__int64 **)(v6 + 16);
    while ( 1 )
    {
      if ( v11 >= *(_DWORD *)(v6 + 12) || !v12 )
      {
        return 0;
      }
      if ( *((_DWORD *)v12 + 2) == 6 && *((_DWORD *)v12 + 3) == 2 )
      {
        v13 = (__int64 *)v12[2];
        if ( v13 )
        {
          v14 = *v13;
          if ( *((_DWORD *)v13 + 3) <= 0x20u && *(_DWORD *)(v14 + 12) <= 4u )
          {
            break;
          }
        }
      }
LABEL_71:
      v12 = (__int64 *)*v12;
      v27 = ++v11;
    }
    TokenData = (const void *)GetTokenData(v12[2]);
    memmove(Str1, TokenData, v16);
    v17 = *((unsigned int *)v13 + 3);
    if ( v17 >= 0x21 )
    {
      _report_rangecheckfailure();
    }
    Str1[v17] = 0;
    if ( !_stricmp(Str1, "MaxComPacketSize") )
    {
      v18 = *(_DWORD *)(v14 + 16);
      *a4 = v18;
      v19 = 0x10000;
      if ( v18 < 0x10000 )
      {
        v19 = v18;
      }
      *(_DWORD *)(a1 + 44) = v19;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
      {
        LODWORD(v25) = v19;
        WPP_SF_DD(
          WPP_GLOBAL_Control->Logger,
          0x10u,
          (__int64)&WPP_0fcae427bce03ba20eb03603e1248831_Traceguids,
          *a4,
          v25);
      }
      goto LABEL_70;
    }
    if ( !_stricmp(Str1, "MaxResponseComPacketSize") )
    {
      v20 = *(_DWORD *)(v14 + 16);
      a4[1] = v20;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_0fcae427bce03ba20eb03603e1248831_Traceguids, v20);
      }
      if ( *a4
        && a4[1] > (unsigned int)*a4
        && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 3u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_0fcae427bce03ba20eb03603e1248831_Traceguids);
      }
      goto LABEL_70;
    }
    if ( !_stricmp(Str1, "MaxPacketSize") )
    {
      v21 = *(_DWORD *)(v14 + 16);
      a4[2] = v21;
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 4u )
      {
        goto LABEL_70;
      }
      v23 = 19;
    }
    else if ( !_stricmp(Str1, "MaxIndTokenSize") )
    {
      v21 = *(_DWORD *)(v14 + 16);
      a4[3] = v21;
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 4u )
      {
        goto LABEL_70;
      }
      v23 = 20;
    }
    else if ( !_stricmp(Str1, "MaxPackets") )
    {
      v21 = *(_DWORD *)(v14 + 16);
      a4[4] = v21;
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 4u )
      {
        goto LABEL_70;
      }
      v23 = 21;
    }
    else if ( !_stricmp(Str1, "MaxSubpackets") )
    {
      v21 = *(_DWORD *)(v14 + 16);
      a4[5] = v21;
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 4u )
      {
        goto LABEL_70;
      }
      v23 = 22;
    }
    else if ( !_stricmp(Str1, "MaxMethods") )
    {
      v21 = *(_DWORD *)(v14 + 16);
      a4[6] = v21;
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 4u )
      {
        goto LABEL_70;
      }
      v23 = 23;
    }
    else if ( !_stricmp(Str1, "MaxSessions") )
    {
      v21 = *(_DWORD *)(v14 + 16);
      a4[7] = v21;
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 4u )
      {
        goto LABEL_70;
      }
      v23 = 24;
    }
    else if ( !_stricmp(Str1, "MaxAuthentications") )
    {
      v21 = *(_DWORD *)(v14 + 16);
      a4[8] = v21;
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 4u )
      {
        goto LABEL_70;
      }
      v23 = 25;
    }
    else if ( !_stricmp(Str1, "MaxTransactionLimit") )
    {
      v21 = *(_DWORD *)(v14 + 16);
      a4[9] = v21;
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 4u )
      {
        goto LABEL_70;
      }
      v23 = 26;
    }
    else
    {
      if ( _stricmp(Str1, "DefSessionTimeout") )
      {
        goto LABEL_70;
      }
      v21 = *(_DWORD *)(v14 + 16);
      a4[10] = v21;
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 4u )
      {
        goto LABEL_70;
      }
      v23 = 27;
    }
    WPP_SF_d(v22->Logger, v23, (__int64)&WPP_0fcae427bce03ba20eb03603e1248831_Traceguids, v21);
LABEL_70:
    v11 = v27;
    goto LABEL_71;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_DD(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_0fcae427bce03ba20eb03603e1248831_Traceguids,
      v7,
      *(_DWORD *)(v6 + 12));
  }
  v8 = 2;
  v9 = *(_DWORD *)(v6 + 8);
  v26 = *(unsigned int *)(v6 + 12);
LABEL_8:
  v10 = -1073741435;
  TcglibEalLogError(*(int **)a1, "ErrInvalidTPerProp", v8, v9, v26, 0LL);
  return v10;
}

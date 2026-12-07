/*
 * XREFs of EtwTraceProcessWindowInfo
 * Callers:
 *     EtwTraceThreadExit
 * Callees:
 *     ?EtwTraceProcessWindowInfoSendUnique@@YAXPEBUtagPROCESS_UIFLAG_MAP@@@Z
 */

void __fastcall EtwTraceProcessWindowInfo(__int64 a1)
{
  LONGLONG TimeQuadPart; // rax
  __int64 v3; // rcx
  _KPROCESS *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 i; // rdi
  __int64 v8; // rdx
  int v9; // r8d
  int v10; // ecx
  int v11; // r8d
  unsigned int v12; // edx
  __int64 v13; // rcx
  bool v14; // cf
  __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // esi
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // ebx
  __int64 UserSessionState; // rax
  int v22; // ecx
  bool v23; // zf
  _QWORD v24[2]; // [rsp+20h] [rbp-48h] BYREF
  int v25; // [rsp+30h] [rbp-38h]
  int v26; // [rsp+34h] [rbp-34h]
  int v27; // [rsp+38h] [rbp-30h]
  int v28; // [rsp+3Ch] [rbp-2Ch]
  LONGLONG v29; // [rsp+78h] [rbp+10h]

  v28 = 0;
  if ( (*(_QWORD *)&W32kEtwEnabledKeyword & 0x4000000000LL) != 0
    && (unsigned __int8)(byte_1402ADDD8 - 1) > 2u
    && (qword_1402ADDC0 & 0x4000000000LL) != 0
    && (qword_1402ADDC8 & 0x4000000000LL) == qword_1402ADDC8
    && (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 0x1000000) != 0 )
  {
    TimeQuadPart = PsGetProcessCreateTimeQuadPart(**(PEPROCESS **)(a1 + 464));
    v26 = 0;
    v29 = TimeQuadPart;
    v27 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    v3 = *(_QWORD *)(a1 + 464);
    LODWORD(TimeQuadPart) = *(_DWORD *)(v3 + 56);
    v4 = *(_KPROCESS **)v3;
    v25 = TimeQuadPart;
    v24[0] = PsGetProcessStartKey(v4);
    v6 = *(_QWORD *)(a1 + 464);
    v24[1] = v29;
    for ( i = *(_QWORD *)(v6 + 336); i; v26 |= v22 )
    {
      v8 = *(_QWORD *)(i + 1376);
      v9 = (int)v8 < 0;
      if ( (v8 & 0x100000000LL) != 0 )
      {
        v9 = ((int)v8 < 0) + 2;
      }
      if ( (v8 & 0x200000000LL) != 0 )
      {
        v9 |= 4u;
      }
      v10 = v9 | 8;
      if ( !*(_DWORD *)(i + 956) )
      {
        v10 = v9;
      }
      v11 = v10 | 0x10;
      if ( !*(_DWORD *)(i + 952) )
      {
        v11 = v10;
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(i + 536), 0, 0) < 0 )
      {
        v11 |= 0x20u;
      }
      v12 = v11 | 0x40;
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(i + 536), 0, 0) & 1) == 0 )
      {
        v12 = v11;
      }
      v13 = v12;
      LODWORD(v13) = v12 | 0x200;
      v14 = (_InterlockedCompareExchange((volatile signed __int32 *)(i + 536), 0, 0) & 0x400) != 0;
      v15 = *(_QWORD *)(i + 472);
      if ( !v14 )
      {
        v13 = v12;
      }
      v16 = (unsigned int)v13;
      LODWORD(v16) = v13 | 0x80;
      if ( !*(_QWORD *)(i + 1304) )
      {
        v16 = (unsigned int)v13;
      }
      v17 = v16;
      if ( v15 && *(_DWORD *)(v15 + 56) )
      {
        v17 = v16 | 0x100;
      }
      v20 = v17 | 0x400;
      if ( *(_QWORD *)(W32GetUserSessionState(v13, v16) + 20080) != i )
      {
        v20 = v17;
      }
      UserSessionState = W32GetUserSessionState(v19, v18);
      v22 = v20 | 0x800;
      v5 = *(_QWORD *)(UserSessionState + 20064);
      v23 = *(_QWORD *)(i + 472) == v5;
      i = *(_QWORD *)(i + 712);
      if ( !v23 )
      {
        v22 = v20;
      }
    }
    EtwTraceProcessWindowInfoSendUnique((const struct tagPROCESS_UIFLAG_MAP *)v24, v5);
  }
}

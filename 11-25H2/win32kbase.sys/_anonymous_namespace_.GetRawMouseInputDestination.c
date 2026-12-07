/*
 * XREFs of _anonymous_namespace_::GetRawMouseInputDestination
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 * Callees:
 *     HasHidTable
 *     memset
 *     PtiMouseFromQ
 */

_OWORD *__fastcall anonymous_namespace_::GetRawMouseInputDestination(_OWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  _OWORD v18[7]; // [rsp+20h] [rbp-78h] BYREF

  memset(a1, 0, 0x70uLL);
  v4 = *(_QWORD *)(W32GetUserSessionState(v3, v2) + 20064);
  if ( v4 )
  {
    v5 = PtiMouseFromQ(v4);
    v9 = v5;
    if ( v5 )
    {
      if ( (unsigned int)HasHidTable(v5, v6, v7, v8) )
      {
        v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 464) + 824LL) + 64LL);
        memset(v18, 0, sizeof(v18));
        if ( v10 )
        {
          LODWORD(v18[0]) = 4;
          *(_QWORD *)&v18[5] = v10;
          HIDWORD(v18[5]) = 2;
        }
        v11 = v18[1];
        *a1 = v18[0];
        v12 = v18[2];
        a1[1] = v11;
        v13 = v18[3];
        a1[2] = v12;
        v14 = v18[4];
        a1[3] = v13;
        v15 = v18[5];
        a1[4] = v14;
        v16 = v18[6];
        a1[5] = v15;
        a1[6] = v16;
      }
    }
  }
  return a1;
}

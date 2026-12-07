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
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  _OWORD v15[7]; // [rsp+20h] [rbp-78h] BYREF

  memset(a1, 0, 0x70uLL);
  v4 = *(_QWORD *)(W32GetUserSessionState(v3, v2) + 20064);
  if ( v4 )
  {
    v5 = PtiMouseFromQ(v4);
    v6 = v5;
    if ( v5 )
    {
      if ( (unsigned int)HasHidTable(v5) )
      {
        v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 464) + 824LL) + 64LL);
        memset(v15, 0, sizeof(v15));
        if ( v7 )
        {
          LODWORD(v15[0]) = 4;
          *(_QWORD *)&v15[5] = v7;
          HIDWORD(v15[5]) = 2;
        }
        v8 = v15[1];
        *a1 = v15[0];
        v9 = v15[2];
        a1[1] = v8;
        v10 = v15[3];
        a1[2] = v9;
        v11 = v15[4];
        a1[3] = v10;
        v12 = v15[5];
        a1[4] = v11;
        v13 = v15[6];
        a1[5] = v12;
        a1[6] = v13;
      }
    }
  }
  return a1;
}

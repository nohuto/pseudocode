/*
 * XREFs of HmgMarkLazyDelete
 * Callers:
 *     <none>
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?ShareCount@HANDLELOCK@@QEAAKXZ
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

__int64 __fastcall HmgMarkLazyDelete(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  char v5; // r15
  unsigned int v6; // esi
  int v7; // eax
  __int64 v8; // rbx
  unsigned int v9; // edi
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  int v12; // [rsp+28h] [rbp-18h]
  __int16 v13; // [rsp+2Ch] [rbp-14h]
  __int64 v14; // [rsp+30h] [rbp-10h]

  v11 = 0LL;
  v12 = 0;
  v5 = a2;
  v13 = 0;
  v6 = a1;
  v14 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v11, (unsigned __int16)v6 | (v6 >> 8) & 0xFF0000, 0);
  v7 = v12;
  if ( !v12 )
  {
    goto LABEL_9;
  }
  v8 = v11;
  v9 = 1;
  if ( *(_BYTE *)(v11 + 14) != v5 || *(_WORD *)(v11 + 12) != HIWORD(v6) )
  {
    HIBYTE(v13) = 1;
    HANDLELOCK::vUnlock((HANDLELOCK *)&v11);
    v7 = v12;
    v8 = v11;
  }
  if ( v7 )
  {
    *a3 = 0;
    if ( (unsigned int)HANDLELOCK::ShareCount((HANDLELOCK *)&v11) )
    {
      *(_BYTE *)(v8 + 15) |= 2u;
      *a3 = 1;
    }
    *(_QWORD *)(v8 + 16) = 0LL;
    HANDLELOCK::vUnlock((HANDLELOCK *)&v11);
  }
  else
  {
LABEL_9:
    v9 = 0;
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v11);
  return v9;
}

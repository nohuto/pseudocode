/*
 * XREFs of CreateGlobalDpiBitmapStrip
 * Callers:
 *     CreateBitmapStrip
 *     PrepareHDCBITSBitmap
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     BitBltSysBmp
 *     DrawFrameControl
 *     EnsureOemBitmapInfoForDpiSlot
 *     FillRect
 *     GetDpiDependentMetric
 *     GreCreateCompatibleBitmapEx
 */

__int64 __fastcall CreateGlobalDpiBitmapStrip(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rsi
  __int64 v3; // rcx
  __int64 v4; // rcx
  HDC v5; // r14
  unsigned __int16 v6; // bx
  int v7; // r13d
  unsigned int v8; // ebx
  unsigned int v9; // edi
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int16 *v15; // rsi
  unsigned __int16 *v16; // rbp
  __int64 v17; // r12
  LONG v18; // edi
  LONG v19; // r15d
  UINT v20; // r8d
  UINT v21; // ebx
  LONG v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  HBRUSH v25; // r8
  __int64 v26; // rcx
  RECT rc; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v28[8]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v29; // [rsp+48h] [rbp-30h]

  v1 = a1;
  rc = 0LL;
  v2 = *(_QWORD *)(W32GetUserSessionState(a1) + 21056) + 760LL * (int)a1 + 9096;
  v5 = *(HDC *)(*(_QWORD *)(W32GetUserSessionState(v3) + 44480) + 72LL);
  if ( v1 )
  {
    v6 = 24 * (v1 + 3);
  }
  else
  {
    v6 = *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v4) + 21056) + 6998LL);
  }
  v7 = v6;
  EnsureOemBitmapInfoForDpiSlot((struct _tagOEMBITMAPSET *)v2, v6);
  v8 = *(_DWORD *)(v2 + 12);
  v9 = *(_DWORD *)(v2 + 8);
  UserSessionState = W32GetUserSessionState(v10);
  result = GreCreateCompatibleBitmapEx(
             *(Gre::Base **)(*(_QWORD *)(UserSessionState + 44480) + 64LL),
             v9,
             v8,
             0,
             0LL,
             0LL);
  v13 = result;
  if ( result )
  {
    GreSetBitmapOwner(result, 0LL);
    GreSelectBitmap((__int64)v5, v13);
    if ( *(_QWORD *)v2 )
    {
      GreDeleteObject(*(_QWORD *)v2);
    }
    *(_QWORD *)v2 = v13;
    v28[0] = 0;
    v29 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v28);
    v15 = (__int16 *)(v2 + 16);
    v16 = (unsigned __int16 *)&unk_140377162;
    v17 = 93LL;
    do
    {
      if ( v15[2] )
      {
        v18 = *v15;
        v19 = v15[1];
        v20 = *(v16 - 1);
        v21 = *v16;
        rc.right = v18 + v15[2];
        v22 = v19 + v15[3];
        rc.left = v18;
        rc.top = v19;
        rc.bottom = v22;
        if ( v20 == 0xFFFF )
        {
          if ( (v21 & 1) != 0 )
          {
            if ( *(_DWORD *)(W32GetUserSessionState(v14) + 44456)
              || (v23 = *(_DWORD *)(W32GetUserSessionState(v23) + 54356) & 0x80000010, (_DWORD)v23 != -2147483632) )
            {
              v26 = *(_QWORD *)(W32GetUserSessionState(v23) + 21056);
              if ( (v21 & 0x100) != 0 )
              {
                v25 = *(HBRUSH *)(v26 + 4720);
              }
              else
              {
                v25 = *(HBRUSH *)(v26 + 4712);
              }
            }
            else
            {
              v24 = *(_QWORD *)(W32GetUserSessionState(v23) + 21056);
              if ( (v21 & 0x100) != 0 )
              {
                v25 = *(HBRUSH *)(v24 + 4920);
              }
              else
              {
                v25 = *(HBRUSH *)(v24 + 4912);
              }
            }
            FillRect(v5, &rc, v25);
            BitBltSysBmp(v5, 0);
            GetDpiDependentMetric(12, v7);
            BitBltSysBmp(v5, 0);
            GetDpiDependentMetric(12, v7);
            BitBltSysBmp(v5, 0);
            GetDpiDependentMetric(12, v7);
            BitBltSysBmp(v5, 0);
          }
        }
        else
        {
          DrawFrameControl(v5, &rc, v20, v21);
        }
      }
      v15 += 4;
      v16 += 2;
      --v17;
    }
    while ( v17 );
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v28);
    return 1LL;
  }
  return result;
}

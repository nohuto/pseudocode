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

__int64 __fastcall CreateGlobalDpiBitmapStrip(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  HDC v8; // r14
  unsigned __int16 v9; // bx
  unsigned int v10; // r13d
  unsigned int v11; // ebx
  unsigned int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int16 *v20; // rsi
  unsigned __int16 *v21; // rbp
  __int64 v22; // r12
  LONG v23; // edi
  LONG v24; // r15d
  UINT v25; // r8d
  UINT v26; // ebx
  LONG v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  HBRUSH v31; // r8
  __int64 v32; // rcx
  RECT rc; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v34[8]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v35; // [rsp+48h] [rbp-30h]

  v2 = a1;
  rc = 0LL;
  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 21056) + 760LL * (int)a1 + 9096;
  v6 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 44480);
  v8 = *(HDC *)(v6 + 72);
  if ( v2 )
  {
    v9 = 24 * (v2 + 3);
  }
  else
  {
    v9 = *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v6) + 21056) + 6998LL);
  }
  v10 = v9;
  EnsureOemBitmapInfoForDpiSlot((struct _tagOEMBITMAPSET *)v3, v9);
  v11 = *(_DWORD *)(v3 + 12);
  v12 = *(_DWORD *)(v3 + 8);
  UserSessionState = W32GetUserSessionState(v14, v13);
  result = GreCreateCompatibleBitmapEx(
             *(Gre::Base **)(*(_QWORD *)(UserSessionState + 44480) + 64LL),
             v12,
             v11,
             0,
             0LL,
             0LL);
  v17 = result;
  if ( result )
  {
    GreSetBitmapOwner(result, 0LL);
    GreSelectBitmap((__int64)v8, v17);
    if ( *(_QWORD *)v3 )
    {
      GreDeleteObject(*(_QWORD *)v3);
    }
    *(_QWORD *)v3 = v17;
    v34[0] = 0;
    v35 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v34);
    v20 = (__int16 *)(v3 + 16);
    v21 = (unsigned __int16 *)&unk_140373902;
    v22 = 93LL;
    do
    {
      if ( v20[2] )
      {
        v23 = *v20;
        v24 = v20[1];
        v25 = *(v21 - 1);
        v26 = *v21;
        rc.right = v23 + v20[2];
        v27 = v24 + v20[3];
        rc.left = v23;
        rc.top = v24;
        rc.bottom = v27;
        if ( v25 == 0xFFFF )
        {
          if ( (v26 & 1) != 0 )
          {
            if ( *(_DWORD *)(W32GetUserSessionState(v19, v18) + 44456)
              || (v29 = *(_DWORD *)(W32GetUserSessionState(v29, v28) + 54356) & 0x80000010, (_DWORD)v29 != -2147483632) )
            {
              v32 = *(_QWORD *)(W32GetUserSessionState(v29, v28) + 21056);
              if ( (v26 & 0x100) != 0 )
              {
                v31 = *(HBRUSH *)(v32 + 4720);
              }
              else
              {
                v31 = *(HBRUSH *)(v32 + 4712);
              }
            }
            else
            {
              v30 = *(_QWORD *)(W32GetUserSessionState(v29, v28) + 21056);
              if ( (v26 & 0x100) != 0 )
              {
                v31 = *(HBRUSH *)(v30 + 4920);
              }
              else
              {
                v31 = *(HBRUSH *)(v30 + 4912);
              }
            }
            FillRect(v8, &rc, v31);
            BitBltSysBmp(v8, 0);
            GetDpiDependentMetric(12, v10);
            BitBltSysBmp(v8, 0);
            GetDpiDependentMetric(12, v10);
            BitBltSysBmp(v8, 0);
            GetDpiDependentMetric(12, v10);
            BitBltSysBmp(v8, 0);
          }
        }
        else
        {
          DrawFrameControl(v8, &rc, v25, v26);
        }
      }
      v20 += 4;
      v21 += 2;
      --v22;
    }
    while ( v22 );
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v34);
    return 1LL;
  }
  return result;
}

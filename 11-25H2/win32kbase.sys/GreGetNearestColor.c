/*
 * XREFs of GreGetNearestColor
 * Callers:
 *     SetSysColor
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?vLockNoDrawing@DEVLOCKOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     PopThreadGuardedObject
 *     ulGetNearestIndexFromColorref
 *     ulIndexToRGB
 */

__int64 __fastcall GreGetNearestColor(HDC a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  _ERESOURCE *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 SessionState; // rax
  __int64 v16; // r8
  _ERESOURCE *v17; // rbx
  ULONG_PTR v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // r9
  unsigned int NearestIndexFromColorref; // eax
  __int64 v23; // r9
  _ERESOURCE **v24[3]; // [rsp+28h] [rbp-E0h] BYREF
  _ERESOURCE *v25; // [rsp+40h] [rbp-C8h]
  _QWORD v26[4]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v27[4]; // [rsp+70h] [rbp-98h] BYREF
  char v28; // [rsp+90h] [rbp-78h]
  _BYTE v29[144]; // [rsp+98h] [rbp-70h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v24, a1, a3, a4);
  if ( v24[0] )
  {
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v29, v5, v6, v7);
    DEVLOCKOBJ::vLockNoDrawing((DEVLOCKOBJ *)v29, v24, v8, v9);
    v10 = v24[0][11];
    SessionState = W32GetSessionState(v12, v11, v13, v14);
    v17 = v24[0][62];
    if ( v17 )
    {
      if ( v25 )
      {
        v17 = v25;
      }
    }
    else
    {
      v17 = *(_ERESOURCE **)(*(_QWORD *)(SessionState + 88) + 4264LL);
    }
    if ( ((_DWORD)v24[0][4] & 0xFFFFFFFD) != 0 )
    {
      v18 = *(_QWORD *)&v17[1].ActiveCount;
    }
    else
    {
      v18 = *(_QWORD *)&v24[0][6][17].ActiveCount;
    }
    v19 = *((unsigned int *)v24[0] + 30);
    v20 = 1LL;
    if ( (v19 & 1) == 0 || !v24[0][122][2].ExclusiveWaiters || (v19 & 0x10000000) == 0 )
    {
      if ( (a2 & 0x1000000) != 0 || !v18 || *(_DWORD *)(v18 + 28) )
      {
        NearestIndexFromColorref = ulGetNearestIndexFromColorref(v18, (__int64)v10, a2, 1LL);
        a2 = ulIndexToRGB(v18, (__int64)v10, NearestIndexFromColorref, v23);
      }
      else
      {
        a2 &= 0xFFFFFFu;
      }
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v29, v19, v16, v20);
  }
  else
  {
    a2 = -1;
  }
  if ( v28 )
  {
    XDCOBJ::vUnlockNoNullSet((struct OBJECT **)v24);
  }
  v24[0] = 0LL;
  PopThreadGuardedObject(v27);
  XDCOBJ::vUnlockNoNullSet((struct OBJECT **)v24);
  PopThreadGuardedObject(v26);
  return a2;
}

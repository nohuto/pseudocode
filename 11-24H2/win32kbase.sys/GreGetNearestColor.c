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

__int64 __fastcall GreGetNearestColor(HDC a1, struct tagPALETTEENTRY a2)
{
  __int64 v3; // r8
  __int64 v4; // r9
  _ERESOURCE *v5; // rdi
  __int64 v6; // rcx
  __int64 SessionState; // rax
  _ERESOURCE *v8; // rbx
  ULONG_PTR v9; // rbx
  int v10; // edx
  unsigned int NearestIndexFromColorref; // eax
  _ERESOURCE **v13[3]; // [rsp+28h] [rbp-E0h] BYREF
  _ERESOURCE *v14; // [rsp+40h] [rbp-C8h]
  _QWORD v15[4]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v16[4]; // [rsp+70h] [rbp-98h] BYREF
  char v17; // [rsp+90h] [rbp-78h]
  _BYTE v18[144]; // [rsp+98h] [rbp-70h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v13, a1);
  if ( v13[0] )
  {
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v18);
    DEVLOCKOBJ::vLockNoDrawing((DEVLOCKOBJ *)v18, v13, v3, v4);
    v5 = v13[0][11];
    SessionState = W32GetSessionState(v6);
    v8 = v13[0][62];
    if ( v8 )
    {
      if ( v14 )
      {
        v8 = v14;
      }
    }
    else
    {
      v8 = *(_ERESOURCE **)(*(_QWORD *)(SessionState + 88) + 4264LL);
    }
    if ( ((_DWORD)v13[0][4] & 0xFFFFFFFD) != 0 )
    {
      v9 = *(_QWORD *)&v8[1].ActiveCount;
    }
    else
    {
      v9 = *(_QWORD *)&v13[0][6][17].ActiveCount;
    }
    v10 = *((_DWORD *)v13[0] + 30);
    if ( (v10 & 1) == 0 || !v13[0][122][2].ExclusiveWaiters || (v10 & 0x10000000) == 0 )
    {
      if ( (*(_DWORD *)&a2 & 0x1000000) != 0 || !v9 || *(_DWORD *)(v9 + 28) )
      {
        NearestIndexFromColorref = ulGetNearestIndexFromColorref(v9, (__int64)v5, a2, 1);
        a2 = (struct tagPALETTEENTRY)ulIndexToRGB(v9, (__int64)v5, NearestIndexFromColorref);
      }
      else
      {
        a2 = (struct tagPALETTEENTRY)(*(_DWORD *)&a2 & 0xFFFFFF);
      }
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v18);
  }
  else
  {
    a2 = (struct tagPALETTEENTRY)-1;
  }
  if ( v17 )
  {
    XDCOBJ::vUnlockNoNullSet((struct OBJECT **)v13);
  }
  v13[0] = 0LL;
  PopThreadGuardedObject(v16);
  XDCOBJ::vUnlockNoNullSet((struct OBJECT **)v13);
  PopThreadGuardedObject(v15);
  return *(unsigned int *)&a2;
}

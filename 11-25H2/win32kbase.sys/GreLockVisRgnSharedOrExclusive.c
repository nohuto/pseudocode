/*
 * XREFs of GreLockVisRgnSharedOrExclusive
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ?bAllowShareAccess@PDEVOBJ@@QEBAHXZ
 *     ?vAltUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     GreLockVisRgn
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreLockVisRgnSharedOrExclusive(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  bool v8; // bl
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  struct _BASEOBJECT *v21[5]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v22[5]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v23; // [rsp+88h] [rbp+10h] BYREF

  if ( a2 )
  {
    DCOBJA::DCOBJA((DCOBJA *)v21, a2, (__int64)a3, a4);
    if ( !v21[0] )
    {
      XDCOBJ::vAltUnlockNoNullSet(v21);
      PopThreadGuardedObject(v22);
      return 0LL;
    }
    v23 = *((_QWORD *)v21[0] + 6);
    v8 = PDEVOBJ::bAllowShareAccess((PDEVOBJ *)&v23, v5, v6, v7)
      && ((*((_DWORD *)v21[0] + 9) & 0x200) == 0
       || (**((_BYTE **)v21[0] + 122) & 1) != 0
       || (*((_DWORD *)v21[0] + 9) & 0x8000) != 0);
    XDCOBJ::vAltUnlockNoNullSet(v21);
    PopThreadGuardedObject(v22);
  }
  else
  {
    v23 = a1;
    v8 = PDEVOBJ::bAllowShareAccess((PDEVOBJ *)&v23, 0LL, (__int64)a3, a4);
  }
  *a3 = v8;
  if ( v8 )
  {
    v13 = *(_QWORD **)(W32GetSessionState(v10, v9, v11, v12) + 88);
    GreAcquireSemaphoreShared<1,>(v13, v14, v15);
    GreAcquireSemaphoreShared<2,>(v13, v16, v17);
    GreAcquireSemaphoreShared<3,>(v13, v18, v19);
  }
  else
  {
    GreLockVisRgn();
  }
  return 1LL;
}

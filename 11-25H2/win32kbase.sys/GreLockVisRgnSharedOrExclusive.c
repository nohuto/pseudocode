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
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  bool v9; // bl
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  struct _BASEOBJECT *v22[5]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v23[5]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v24; // [rsp+88h] [rbp+10h] BYREF

  v5 = a1;
  if ( a2 )
  {
    DCOBJA::DCOBJA((DCOBJA *)v22, a2, (__int64)a3, a4);
    if ( !v22[0] )
    {
      XDCOBJ::vAltUnlockNoNullSet(v22);
      PopThreadGuardedObject(v23);
      return 0LL;
    }
    v5 = *((_QWORD *)v22[0] + 6);
    v24 = v5;
    v9 = PDEVOBJ::bAllowShareAccess((PDEVOBJ *)&v24, v6, v7, v8)
      && ((*((_DWORD *)v22[0] + 9) & 0x200) == 0
       || (**((_BYTE **)v22[0] + 122) & 1) != 0
       || (*((_DWORD *)v22[0] + 9) & 0x8000) != 0);
    XDCOBJ::vAltUnlockNoNullSet(v22);
    PopThreadGuardedObject(v23);
  }
  else
  {
    v24 = a1;
    v9 = PDEVOBJ::bAllowShareAccess((PDEVOBJ *)&v24, 0LL, (__int64)a3, a4);
  }
  *a3 = v9;
  if ( v9 )
  {
    v14 = *(_QWORD **)(W32GetSessionState(v11, v10, v12, v13) + 88);
    GreAcquireSemaphoreShared<1,>(v14, v15, v16);
    GreAcquireSemaphoreShared<2,>(v14, v17, v18);
    GreAcquireSemaphoreShared<3,>(v14, v19, v20);
  }
  else
  {
    GreLockVisRgn(v5);
  }
  return 1LL;
}

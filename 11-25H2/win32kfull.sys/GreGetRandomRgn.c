/*
 * XREFs of GreGetRandomRgn
 * Callers:
 *     ?GetTrueClipRgn@@YAHPEAUHDC__@@PEAUHRGN__@@@Z
 *     _ExcludeUpdateRgn
 *     DrawTextExWorker
 *     NtGdiGetRandomRgn
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     ?W32AcquirePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     _GreGetRandomRgn_::_2_::_lambda_1_::operator()
 *     UserGetRedirectedWindowOrigin
 */

__int64 __fastcall GreGetRandomRgn(__int64 a1, __int64 a2, int a3)
{
  unsigned int v6; // ebx
  unsigned int v7; // r15d
  __int64 v8; // rdx
  __int64 v9; // rcx
  OBJECT *v10; // rdx
  DC *v11; // rsi
  int v12; // edi
  int v13; // eax
  int v14; // esi
  __int64 v15; // rdx
  unsigned int v17; // edi
  __int64 v18; // rdx
  int v19; // eax
  CPushLock *v20; // rcx
  int v21; // r14d
  __int64 v22; // rdx
  int v23; // edi
  int v24; // edi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  bool v28; // zf
  int v29; // ebx
  __int64 v30; // rdx
  __int64 v31; // [rsp+20h] [rbp-E0h] BYREF
  char v32; // [rsp+28h] [rbp-D8h]
  OBJECT *v33; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v34[40]; // [rsp+38h] [rbp-C8h] BYREF
  int v35; // [rsp+60h] [rbp-A0h]
  DC *v36[5]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v37[32]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v38[32]; // [rsp+B8h] [rbp-48h] BYREF
  char v39; // [rsp+D8h] [rbp-28h]
  _BYTE v40[144]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v41; // [rsp+1B8h] [rbp+B8h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v36, a1);
  v6 = 0;
  if ( !v36[0] )
  {
    EngSetLastError(6u);
LABEL_19:
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v36);
    return 0xFFFFFFFFLL;
  }
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v40);
  v7 = 1;
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v40, (__int64)v36, 1LL) )
  {
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v40, v8);
    goto LABEL_19;
  }
  RGNOBJAPI::RGNOBJAPI((__int64)&v33, a2, 0LL, 0LL);
  v10 = v33;
  if ( !v33 )
  {
    v17 = -1;
    goto LABEL_17;
  }
  v11 = v36[0];
  if ( a3 != 4 )
  {
    v12 = a3 - 1;
    if ( !v12 )
    {
      v41 = *((_QWORD *)v36[0] + 20);
      if ( v41 )
      {
        v13 = RGNOBJAPI::bCopy((__int64)&v33, (__int64)&v41);
        v10 = v33;
        v14 = v13 != 0 ? 1 : -1;
      }
      else
      {
        v14 = 0;
      }
      if ( !v35 )
      {
        RGNOBJ::UpdateUserRgn((__int64)&v33);
        v10 = v33;
      }
      if ( v10 )
      {
        OBJECT::InterlockedDecrementExclusiveLockCount(v10);
      }
      PopThreadGuardedObject((__int64)v34);
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v40, v15);
      if ( v39 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v36);
      }
      v36[0] = 0LL;
      v6 = v14;
LABEL_15:
      PopThreadGuardedObject((__int64)v38);
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v36);
      PopThreadGuardedObject((__int64)v37);
      return v6;
    }
    v23 = v12 - 1;
    if ( v23 )
    {
      v24 = v23 - 1;
      if ( v24 )
      {
        if ( (unsigned int)(v24 - 1) >= 2 )
        {
          if ( !v35 )
          {
            RGNOBJ::UpdateUserRgn((__int64)&v33);
            v10 = v33;
          }
          if ( v10 )
          {
            OBJECT::InterlockedDecrementExclusiveLockCount(v10);
          }
          PopThreadGuardedObject((__int64)v34);
          DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v40, v25);
          if ( v39 )
          {
            XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v36);
          }
          v36[0] = 0LL;
          goto LABEL_15;
        }
        goto LABEL_47;
      }
      v27 = *((_QWORD *)v36[0] + 21);
      v9 = *((_QWORD *)v36[0] + 20);
      if ( v27 )
      {
        v28 = v9 == 0;
        if ( v9 )
        {
          v31 = *((_QWORD *)v36[0] + 20);
          v41 = v27;
          v29 = (unsigned int)RGNOBJAPI::iCombine((__int64)&v33, (__int64)&v31, (__int64)&v41, 1LL) != 0 ? 2 : 0;
          RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)&v33);
          DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v40, v30);
          APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v36);
          return (unsigned int)(v29 - 1);
        }
      }
      else
      {
        v28 = v9 == 0;
      }
      if ( !v28 )
      {
        v27 = *((_QWORD *)v36[0] + 20);
      }
    }
    else
    {
      v27 = *((_QWORD *)v36[0] + 21);
    }
    v17 = GreGetRandomRgn_::_2_::_lambda_1_::operator()(v9, (__int64)&v33, v27);
LABEL_17:
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)&v33);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v40, v18);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v36);
    return v17;
  }
  if ( (*((_DWORD *)v36[0] + 9) & 0x4000) == 0 )
  {
LABEL_47:
    DC::AcquireDcVisRgnShared(v36[0], (__int64)&v31);
    v17 = GreGetRandomRgn_::_2_::_lambda_1_::operator()(v26, (__int64)&v33, *((_QWORD *)v36[0] + 142));
    if ( v32 )
    {
      CPushLock::ReleaseLock((CPushLock *)(v31 + 1112));
    }
    goto LABEL_17;
  }
  W32AcquirePushLockShared((PULONG_PTR)v36[0] + 139);
  v31 = *((_QWORD *)v36[0] + 142);
  if ( !v31 )
  {
    v21 = 0;
    v20 = (DC *)((char *)v11 + 1112);
    goto LABEL_45;
  }
  v19 = RGNOBJAPI::bCopy((__int64)&v33, (__int64)&v31);
  v20 = (DC *)((char *)v11 + 1112);
  v21 = v19 != 0 ? 1 : -1;
  if ( !v19 )
  {
LABEL_45:
    CPushLock::ReleaseLock(v20);
    v17 = v21;
    goto LABEL_17;
  }
  CPushLock::ReleaseLock(v20);
  v41 = 0LL;
  if ( !(unsigned int)UserGetRedirectedWindowOrigin(a1, (struct _POINTL *)&v41)
    || !(unsigned int)RGNOBJ::bOffset((__int64)&v33, (__int64)&v41) )
  {
    v7 = -1;
  }
  if ( !v35 )
  {
    RGNOBJ::UpdateUserRgn((__int64)&v33);
  }
  if ( v33 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v33);
  }
  PopThreadGuardedObject((__int64)v34);
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v40, v22);
  if ( v39 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v36);
  }
  v36[0] = 0LL;
  PopThreadGuardedObject((__int64)v38);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v36);
  PopThreadGuardedObject((__int64)v37);
  return v7;
}

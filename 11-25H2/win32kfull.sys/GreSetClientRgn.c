/*
 * XREFs of GreSetClientRgn
 * Callers:
 *     InvalidateGDIWindows
 * Callees:
 *     ??0?$SEMOBJ@$0CB@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$0CC@@@QEAA@PEAVEWNDOBJ@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bValid@EWNDOBJ@@QEBAHXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepGetGlobalLockName@@YAPEBGW4GreLockClass@@@Z
 *     ?vSetClip@EWNDOBJ@@QEAAXPEAVREGION@@VERECTL@@@Z
 *     ?vUpdateDrv@TRACKOBJ@@QEAAXPEAVEWNDOBJ@@K@Z
 *     ?vUpdateDrvDelta@TRACKOBJ@@QEAAXPEAVEWNDOBJ@@K@Z
 */

void __fastcall GreSetClientRgn(struct EWNDOBJ *a1, __int64 a2, unsigned int *a3)
{
  __int64 v6; // rdx
  bool v7; // zf
  __int64 *v8; // r14
  unsigned int v9; // edi
  unsigned int v10; // r12d
  unsigned int v11; // r15d
  unsigned int v12; // esi
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // edx
  int v16; // ecx
  Gre::Base *v17; // rcx
  BOOL v18; // edi
  struct Gre::Base::SESSION_GLOBALS *v19; // rax
  __int128 v20; // xmm6
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rbx
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *v26; // rax
  __int64 v27; // rbx
  const wchar_t *v28; // rax
  struct _GRETHREAD *v29; // rax
  struct _POINTL v30; // [rsp+20h] [rbp-49h] BYREF
  __int64 v31; // [rsp+28h] [rbp-41h] BYREF
  __int128 v32; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v33[8]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v34; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v35; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v36; // [rsp+E8h] [rbp+7Fh] BYREF

  if ( a2 )
  {
    if ( EWNDOBJ::bValid(a1) )
    {
      GreSetRegionOwner(v6, 0LL);
      RGNOBJAPI::RGNOBJAPI((__int64)v33, a2, 0LL, 0LL);
      if ( v33[0] )
      {
        v7 = (*((_DWORD *)a1 + 46) & 0x100) == 0;
        v8 = (__int64 *)((char *)a1 + 56);
        v9 = *a3;
        v10 = a3[1];
        v11 = a3[2];
        v12 = a3[3];
        v31 = *((_QWORD *)a1 + 7);
        *(_QWORD *)&v32 = __PAIR64__(v10, v9);
        *((_QWORD *)&v32 + 1) = __PAIR64__(v12, v11);
        if ( v7 )
        {
          v13 = *(_QWORD *)(*((_QWORD *)a1 + 21) + 32LL);
          v14 = *(_QWORD *)(v13 + 48);
          if ( v14 )
          {
            if ( v13 == *(_QWORD *)(v14 + 2544) )
            {
              v15 = *(_DWORD *)(v14 + 2576);
              v30.x = -v15;
              v16 = *(_DWORD *)(v14 + 2580);
              v30.y = -v16;
              if ( v15 || v16 )
              {
                RGNOBJ::bOffset((__int64)v33, (__int64)&v30);
                ERECTL::bOffsetAdd((ERECTL *)&v32, &v30, 0);
                v12 = HIDWORD(v32);
                v11 = DWORD2(v32);
                v10 = DWORD1(v32);
                v9 = v32;
              }
            }
          }
          RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v34);
          RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v35);
          if ( v34 )
          {
            if ( v35 )
            {
              RGNOBJ::vSet((__int64)&v35, *((_QWORD *)a1 + 21) + 52LL);
              RGNOBJ::bCopy((__int64)&v34, (__int64)v33);
              RGNOBJAPI::iCombine((__int64)v33, (__int64)&v34, (__int64)&v35, 1LL);
              if ( (unsigned int)RGNOBJ::iCombine((__int64)&v34, (__int64)v33, (__int64)&v35, 1LL) )
              {
                RGNOBJAPI::bSwap((__int64)v33, (__int64)&v34);
              }
            }
          }
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v35);
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v34);
        }
        if ( (unsigned int)RGNOBJ::bEqual((__int64)&v31, (__int64)v33)
          && *((_DWORD *)a1 + 8) == v9
          && *((_DWORD *)a1 + 10) == v11
          && *((_DWORD *)a1 + 9) == v10
          && *((_DWORD *)a1 + 11) == v12 )
        {
          RGNOBJAPI::bDeleteRGNOBJAPI((__int64)v33);
        }
        else
        {
          RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v36);
          v18 = 0;
          if ( (*((_DWORD *)a1 + 46) & 0x200) != 0 && v36 )
          {
            v18 = RGNOBJ::bCopy((__int64)&v36, (__int64)v33) != 0;
          }
          v19 = Gre::Base::Globals(v17);
          SEMOBJ<33>::SEMOBJ<33>((__int64 *)&v30, v19);
          SEMOBJ<34>::SEMOBJ<34>(&v35, (__int64)a1);
          if ( v18 )
          {
            v34 = *((_QWORD *)a1 + 24);
            if ( v34 )
            {
              RGNOBJ::vSwap((__int64)&v36, (__int64)&v34);
              *((_QWORD *)a1 + 24) = v34;
            }
          }
          v20 = v32;
          if ( (*((_DWORD *)a1 + 46) & 1) != 0 )
          {
            RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v34);
            if ( v34 && (unsigned int)RGNOBJ::iCombine((__int64)&v34, (__int64)v33, (__int64)&v31, 4LL) )
            {
              RGNOBJ::vSwap((__int64)a1 + 56, (__int64)&v34);
              REGION::vStamp(*v8);
              v21 = *v8;
              v32 = v20;
              EWNDOBJ::vSetClip((__int64)a1, v21, &v32);
              TRACKOBJ::vUpdateDrvDelta(*((TRACKOBJ **)a1 + 21), a1);
            }
            RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v34);
          }
          RGNOBJAPI::bSwap(
            (__int64)v33,
            (unsigned __int64)v8 & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64));
          REGION::vStamp(*v8);
          v22 = *v8;
          v32 = v20;
          EWNDOBJ::vSetClip((__int64)a1, v22, &v32);
          RGNOBJAPI::bDeleteRGNOBJAPI((__int64)v33);
          if ( (*((_DWORD *)a1 + 46) & 2) != 0 )
          {
            TRACKOBJ::vUpdateDrv(*((TRACKOBJ **)a1 + 21), a1, 2u);
          }
          v23 = *((_QWORD *)a1 + 21);
          *((_DWORD *)a1 + 46) |= 0x80000000;
          v24 = v35;
          *(_DWORD *)(v23 + 48) |= 0x80000000;
          if ( v24 )
          {
            GlobalLockName = GrepGetGlobalLockName(34);
            EtwTraceGreLockReleaseSemaphore((__int64)GlobalLockName, v24);
            v26 = GreGetCurrentThreadCrossSessionCheck();
            if ( v26 )
            {
              v7 = (*(_QWORD *)v26 & 0xFFFFFFFBFFFFFFFFuLL) == 0;
              *(_QWORD *)v26 &= ~0x400000000uLL;
              if ( v7 )
              {
                GrepOnAllLocksReleased();
              }
            }
            GreReleaseSemaphoreExclusiveInternal(v24);
          }
          v27 = (__int64)v30;
          if ( v30 )
          {
            v28 = GrepGetGlobalLockName(33);
            EtwTraceGreLockReleaseSemaphore((__int64)v28, v27);
            v29 = GreGetCurrentThreadCrossSessionCheck();
            if ( v29 )
            {
              v7 = (*(_QWORD *)v29 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
              *(_QWORD *)v29 &= ~0x200000000uLL;
              if ( v7 )
              {
                GrepOnAllLocksReleased();
              }
            }
            GreReleaseSemaphoreExclusiveInternal(v27);
          }
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v36);
        }
      }
      RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v33);
    }
    else
    {
      bDeleteRegion(v6);
    }
  }
}

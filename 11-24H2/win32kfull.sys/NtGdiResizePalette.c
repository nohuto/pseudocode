/*
 * XREFs of NtGdiResizePalette
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??0MDCOBJA@@QEAA@PEAUHDC__@@W4HandleLockOptions@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1EPALOBJ@@QEAA@XZ
 *     ?bSwap@XEPALOBJ@@QEAAHPEAPEAVPALETTE@@KK@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?RestoreAttributes@XDCOBJ@@AEAAXXZ
 *     ?vAltUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0N@@@QEAAXXZ
 *     __security_check_cookie
 *     Feature_205939002__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall NtGdiResizePalette(__int64 a1, unsigned int a2)
{
  unsigned int v3; // esi
  int v4; // ecx
  Gre::Base *v6; // rcx
  struct Gre::Base::SESSION_GLOBALS *v7; // rax
  __int64 v8; // r8
  unsigned int v9; // eax
  __int64 v10; // rbx
  OBJECT *v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rbx
  struct _GRETHREAD *v14; // rax
  bool v15; // zf
  Gre::Base *v16; // rcx
  struct Gre::Base::SESSION_GLOBALS *v17; // rax
  __int64 v18; // r8
  unsigned int v19; // eax
  __int64 v20; // rbx
  OBJECT *v21; // rcx
  __int64 v22; // rdi
  __int64 v23; // rbx
  struct _GRETHREAD *v24; // rax
  __int64 v25; // [rsp+20h] [rbp-E0h]
  __int64 v26; // [rsp+28h] [rbp-D8h]
  __int64 v27; // [rsp+30h] [rbp-D0h]
  __int64 v28; // [rsp+38h] [rbp-C8h]
  __int64 v29; // [rsp+40h] [rbp-C0h]
  struct PALETTE *v30; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v31; // [rsp+58h] [rbp-A8h] BYREF
  int v32; // [rsp+60h] [rbp-A0h]
  __int64 v33; // [rsp+68h] [rbp-98h] BYREF
  __int64 v34[2]; // [rsp+70h] [rbp-90h] BYREF
  OBJECT *v35[14]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v36[14]; // [rsp+F0h] [rbp-10h] BYREF

  if ( a2 - 1 > 0x3FF )
  {
    return 0LL;
  }
  v3 = 0;
  EPALOBJ::EPALOBJ((EPALOBJ *)&v30, a1);
  if ( v30 )
  {
    if ( !(unsigned int)XEPALOBJ::bIsPalDefault((__int64)&v30) )
    {
      v4 = *((_DWORD *)v30 + 6);
      if ( (v4 & 0x100) != 0 )
      {
        if ( (v4 & 0x800) != 0 && a2 != 256 )
        {
          EPALOBJ::~EPALOBJ((EPALOBJ *)&v30);
          return 0LL;
        }
        if ( (unsigned int)Feature_205939002__private_IsEnabledDeviceUsageNoInline() )
        {
          ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v36);
          v7 = Gre::Base::Globals(v6);
          SEMOBJ<13>::SEMOBJ<13>(v34, v7);
          v32 = 0;
          LODWORD(v29) = 1;
          LODWORD(v28) = 1280;
          LODWORD(v27) = 0;
          LODWORD(v26) = 0;
          LODWORD(v25) = 0;
          v31 = 0LL;
          if ( (unsigned int)PALMEMOBJ::bCreatePalette((__int64)&v31, 1LL, a2, 0LL, v25, v26, v27, v28, v29) )
          {
            v8 = *((unsigned int *)v30 + 7);
            v9 = *((_DWORD *)v31 + 7);
            if ( (unsigned int)v8 >= v9 )
            {
              v8 = v9;
            }
            memmove((void *)v31[14], *((const void **)v30 + 14), 4 * v8);
            *((_DWORD *)v31 + 6) = *((_DWORD *)v30 + 6);
            v31[5] = *((_QWORD *)v30 + 5);
            v31[6] = *((_QWORD *)v30 + 6);
            *((_DWORD *)v31 + 14) = *((_DWORD *)v30 + 14);
            XEPALOBJ::vComputeCallTables((__int64)&v31);
            SEMOBJ<20>::SEMOBJ<20>((Gre::Base *)&v33);
            v10 = v31[5];
            while ( v10 )
            {
              APIDCOBJ::APIDCOBJ((APIDCOBJ *)v35, v10);
              if ( !v35[0] )
              {
                APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v35);
                goto LABEL_26;
              }
              v10 = *((_QWORD *)v35[0] + 123);
              XDCOBJ::RestoreAttributes((XDCOBJ *)v35);
              v35[0] = 0LL;
              APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v35);
            }
            XEPALOBJ::vMakeNoXlate((__int64)&v30);
            XEPALOBJ::vUpdateTime((__int64)&v30);
            v3 = XEPALOBJ::bSwap(&v31, &v30);
            if ( v3 )
            {
              v10 = v31[5];
              while ( v10 )
              {
                MDCOBJA::MDCOBJA((__int64)v35, v10);
                v11 = v35[0];
                if ( !v35[0] )
                {
                  XDCOBJ::vAltUnlockNoNullSet((__int64 **)v35);
                  break;
                }
                *((_QWORD *)v35[0] + 11) = v30;
                *((_DWORD *)v11 + 79) |= 0xFu;
                v10 = *((_QWORD *)v11 + 123);
                XDCOBJ::vAltUnlockNoNullSet((__int64 **)v35);
              }
            }
LABEL_26:
            v12 = v31[5];
            while ( v12 != v10 )
            {
              DCOBJ::DCOBJ((DCOBJ *)v35, v12);
              OBJECT::InterlockedDecrementExclusiveLockCount(v35[0]);
              v12 = *((_QWORD *)v35[0] + 123);
              DCOBJ::~DCOBJ((DCOBJ *)v35);
            }
            v13 = v33;
            if ( v33 )
            {
              EtwTraceGreLockReleaseSemaphore((__int64)L"Hmgr", v33);
              v14 = GreGetCurrentThreadCrossSessionCheck();
              if ( v14 )
              {
                v15 = (*((_BYTE *)v14 + 28))-- == 1;
                if ( v15 )
                {
                  *(_QWORD *)v14 &= ~0x100000uLL;
                }
                if ( !*(_QWORD *)v14 )
                {
                  GrepOnAllLocksReleased();
                }
              }
              GreReleaseSemaphoreExclusiveInternal(v13);
            }
          }
          PALMEMOBJ::~PALMEMOBJ((__int64)&v31);
          SEMOBJ<13>::vUnlock(v34);
          ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v36);
        }
        else
        {
          v32 = 0;
          LODWORD(v29) = 1;
          LODWORD(v28) = 1280;
          LODWORD(v27) = 0;
          LODWORD(v26) = 0;
          LODWORD(v25) = 0;
          v31 = 0LL;
          if ( (unsigned int)PALMEMOBJ::bCreatePalette((__int64)&v31, 1LL, a2, 0LL, v25, v26, v27, v28, v29) )
          {
            v17 = Gre::Base::Globals(v16);
            SEMOBJ<13>::SEMOBJ<13>(&v33, v17);
            v18 = *((unsigned int *)v30 + 7);
            v19 = *((_DWORD *)v31 + 7);
            if ( (unsigned int)v18 >= v19 )
            {
              v18 = v19;
            }
            memmove((void *)v31[14], *((const void **)v30 + 14), 4 * v18);
            *((_DWORD *)v31 + 6) = *((_DWORD *)v30 + 6);
            v31[5] = *((_QWORD *)v30 + 5);
            v31[6] = *((_QWORD *)v30 + 6);
            *((_DWORD *)v31 + 14) = *((_DWORD *)v30 + 14);
            XEPALOBJ::vComputeCallTables((__int64)&v31);
            SEMOBJ<20>::SEMOBJ<20>((Gre::Base *)v34);
            v20 = v31[5];
            while ( v20 )
            {
              APIDCOBJ::APIDCOBJ((APIDCOBJ *)v36, v20);
              if ( !v36[0] )
              {
                APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v36);
                goto LABEL_53;
              }
              v20 = *(_QWORD *)(v36[0] + 984LL);
              XDCOBJ::RestoreAttributes((XDCOBJ *)v36);
              v36[0] = 0LL;
              APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v36);
            }
            XEPALOBJ::vMakeNoXlate((__int64)&v30);
            XEPALOBJ::vUpdateTime((__int64)&v30);
            v3 = XEPALOBJ::bSwap(&v31, &v30);
            if ( v3 )
            {
              v20 = v31[5];
              while ( v20 )
              {
                MDCOBJA::MDCOBJA((__int64)v35, v20);
                v21 = v35[0];
                if ( !v35[0] )
                {
                  XDCOBJ::vAltUnlockNoNullSet((__int64 **)v35);
                  break;
                }
                *((_QWORD *)v35[0] + 11) = v30;
                *((_DWORD *)v21 + 79) |= 0xFu;
                v20 = *((_QWORD *)v21 + 123);
                XDCOBJ::vAltUnlockNoNullSet((__int64 **)v35);
              }
            }
LABEL_53:
            v22 = v31[5];
            while ( v22 != v20 )
            {
              DCOBJ::DCOBJ((DCOBJ *)v35, v22);
              OBJECT::InterlockedDecrementExclusiveLockCount(v35[0]);
              v22 = *((_QWORD *)v35[0] + 123);
              DCOBJ::~DCOBJ((DCOBJ *)v35);
            }
            v23 = v34[0];
            if ( v34[0] )
            {
              EtwTraceGreLockReleaseSemaphore((__int64)L"Hmgr", v34[0]);
              v24 = GreGetCurrentThreadCrossSessionCheck();
              if ( v24 )
              {
                v15 = (*((_BYTE *)v24 + 28))-- == 1;
                if ( v15 )
                {
                  *(_QWORD *)v24 &= ~0x100000uLL;
                }
                if ( !*(_QWORD *)v24 )
                {
                  GrepOnAllLocksReleased();
                }
              }
              GreReleaseSemaphoreExclusiveInternal(v23);
            }
            SEMOBJ<13>::vUnlock(&v33);
          }
          PALMEMOBJ::~PALMEMOBJ((__int64)&v31);
        }
      }
    }
  }
  EPALOBJ::~EPALOBJ((EPALOBJ *)&v30);
  return v3;
}

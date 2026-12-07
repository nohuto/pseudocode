/*
 * XREFs of DxgpAcquireExclusiveEngineAccessImpl
 * Callers:
 *     NtDxgkAcquireExclusiveEngineAccess
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ?AcquireExclusiveEngineAccess@ADAPTER_RENDER@@QEAAJPEAVDXGPROCESS@@W4DXGK_ENGINE_TYPE@@_N@Z
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPairedRenderAdapter@ADAPTER_DISPLAY@@QEBAXAEAVDXGADAPTER_REFERENCE@@PEAU_GUID@@@Z
 *     ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_ExclusiveEngineAccess_PairedAdapterFix__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0ppqqq_EtwWriteTransfer
 */

__int64 __fastcall DxgpAcquireExclusiveEngineAccessImpl(unsigned int *a1)
{
  struct DXGPROCESS *Current; // rax
  struct DXGADAPTER *v3; // r15
  struct DXGPROCESS *Process; // r12
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r14
  unsigned int v9; // edx
  struct DXGADAPTER *v10; // rbx
  int v11; // eax
  int v12; // eax
  unsigned __int64 *v13; // rbx
  ADAPTER_RENDER **v14; // r14
  int v15; // eax
  struct DXGGLOBAL *v16; // rax
  int v17; // eax
  char v18; // al
  struct DXGGLOBAL *Global; // rax
  int v20; // eax
  __int64 v22; // [rsp+30h] [rbp-D8h]
  __int64 v23; // [rsp+38h] [rbp-D0h]
  __int64 v24; // [rsp+40h] [rbp-C8h]
  DXGADAPTER *v25[2]; // [rsp+58h] [rbp-B0h] BYREF
  DXGADAPTER *v26[2]; // [rsp+68h] [rbp-A0h] BYREF
  struct DXGADAPTER *v27; // [rsp+78h] [rbp-90h] BYREF
  __int64 v28; // [rsp+80h] [rbp-88h] BYREF
  int v29; // [rsp+88h] [rbp-80h]
  char v30; // [rsp+8Ch] [rbp-7Ch]
  __int16 v31; // [rsp+8Dh] [rbp-7Bh]
  char v32; // [rsp+8Fh] [rbp-79h]
  struct DXGPROCESS *v33; // [rsp+90h] [rbp-78h] BYREF
  int v34; // [rsp+98h] [rbp-70h]
  char v35; // [rsp+9Ch] [rbp-6Ch]
  __int16 v36; // [rsp+9Dh] [rbp-6Bh]
  char v37; // [rsp+9Fh] [rbp-69h]
  _BYTE v38[8]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-58h]
  __int64 v40; // [rsp+B8h] [rbp-50h]
  int v41; // [rsp+C0h] [rbp-48h]
  __int16 v42; // [rsp+C4h] [rbp-44h]
  char v43; // [rsp+C6h] [rbp-42h]
  _BYTE v44[8]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v45; // [rsp+100h] [rbp-8h]
  __int64 v46; // [rsp+108h] [rbp+0h]
  int v47; // [rsp+110h] [rbp+8h]
  __int16 v48; // [rsp+114h] [rbp+Ch]
  char v49; // [rsp+116h] [rbp+Eh]
  _BYTE v50[144]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v51[144]; // [rsp+1D8h] [rbp+D0h] BYREF

  Current = DXGPROCESS::GetCurrent();
  v3 = 0LL;
  Process = 0LL;
  if ( !Current )
  {
    LODWORD(v5) = -1073741790;
    WdLogSingleEntry1(2LL, -1073741790LL);
    WdLogGlobalForLineNumber = 5861;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Current process is not a GUI process, returning 0x%x",
      -1073741790LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_46;
  }
  if ( (*((_DWORD *)Current + 102) & 0x4000) == 0 && !g_SkipIddHostExclusiveAccessCheck )
  {
    LODWORD(v5) = -1073741790;
    WdLogSingleEntry1(2LL, -1073741790LL);
    WdLogGlobalForLineNumber = 5870;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Only indirect display host process is permitted to grant exclusive engine access, returning 0x%x",
      -1073741790LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_46;
  }
  v8 = (int)a1[1];
  if ( (unsigned int)v8 > 9 )
  {
    LODWORD(v5) = -1073741811;
    WdLogSingleEntry1(2LL, (int)a1[1]);
    WdLogGlobalForLineNumber = 5881;
    goto LABEL_45;
  }
  if ( (unsigned int)v8 <= 1 || (_DWORD)v8 == 6 )
  {
    LODWORD(v5) = -1073741790;
    WdLogSingleEntry1(2LL, (int)a1[1]);
    WdLogGlobalForLineNumber = 5899;
LABEL_45:
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid engine type %d specified.",
      v8,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_46;
  }
  v9 = *a1;
  if ( *a1 )
  {
    v27 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v26, v9, (struct _KTHREAD **)Current, &v27, 1);
    v10 = v27;
    v25[0] = 0LL;
    if ( v27 )
    {
      if ( (unsigned int)Feature_ExclusiveEngineAccess_PairedAdapterFix__private_IsEnabledDeviceUsageNoInline()
        && (*((_DWORD *)v10 + 111) & 0x100) != 0 )
      {
        ADAPTER_DISPLAY::GetPairedRenderAdapter(*((ADAPTER_DISPLAY **)v10 + 396), v25, 0LL);
        v10 = v25[0];
        v27 = v25[0];
      }
      v3 = v10;
      if ( *((_QWORD *)v10 + 397) )
      {
        if ( *((_BYTE *)v10 + 209) )
        {
          LODWORD(v5) = -1073741823;
          WdLogSingleEntry2(2LL, *a1, -1073741823LL);
          WdLogGlobalForLineNumber = 5940;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"hAdapter (0x%x) is paravirtualized, returning 0x%x",
            *a1,
            -1073741823LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          v11 = *((_DWORD *)v10 + 111);
          if ( (v11 & 4) != 0 || (v11 & 0x10) != 0 )
          {
            LODWORD(v5) = -1073741823;
            WdLogSingleEntry2(2LL, *a1, -1073741823LL);
            WdLogGlobalForLineNumber = 5949;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"hAdapter (0x%x) is a software or WARP adapter, returning 0x%x",
              *a1,
              -1073741823LL,
              0LL,
              0LL,
              0LL);
          }
          else if ( *((_QWORD *)a1 + 1) )
          {
            v39 = *((_QWORD *)a1 + 1);
            v40 = 0LL;
            v41 = 4096;
            v42 = 0;
            v43 = 0;
            LODWORD(v5) = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v38, 0);
            if ( (int)v5 >= 0 )
            {
              Process = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v38);
              v13 = (unsigned __int64 *)(*((_QWORD *)v10 + 397) + 24LL);
              KeEnterCriticalRegion();
              ExAcquirePushLockExclusiveEx(v13, 0);
              v14 = (ADAPTER_RENDER **)v27;
              v13[1] = (unsigned __int64)KeGetCurrentThread();
              COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v51, (struct DXGADAPTER *const)v14, 0LL);
              v15 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v51, 0LL);
              LODWORD(v5) = v15;
              if ( v15 >= 0 )
              {
                LODWORD(v5) = ADAPTER_RENDER::AcquireExclusiveEngineAccess(
                                v14[397],
                                Process,
                                (enum DXGK_ENGINE_TYPE)a1[1],
                                a1[4] & 1);
              }
              else
              {
                WdLogSingleEntry2(3LL, (__int64)v14, v15);
                WdLogGlobalForLineNumber = 5996;
              }
              COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v51);
              v13[1] = 0LL;
              ExReleasePushLockExclusiveEx(v13, 0);
              KeLeaveCriticalRegion();
            }
            else
            {
              WdLogSingleEntry1(4LL, *((_QWORD *)a1 + 1));
              WdLogGlobalForLineNumber = 5982;
            }
            DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v38);
          }
          else
          {
            COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v50, v10, 0LL);
            v12 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v50, 0LL);
            LODWORD(v5) = v12;
            if ( v12 >= 0 )
            {
              LODWORD(v5) = ADAPTER_RENDER::AcquireExclusiveEngineAccess(
                              *((ADAPTER_RENDER **)v10 + 397),
                              0LL,
                              (enum DXGK_ENGINE_TYPE)a1[1],
                              0);
            }
            else
            {
              WdLogSingleEntry2(3LL, (__int64)v10, v12);
              WdLogGlobalForLineNumber = 5964;
            }
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v50);
          }
        }
      }
      else
      {
        LODWORD(v5) = -1073741823;
        WdLogSingleEntry2(2LL, *a1, -1073741823LL);
        WdLogGlobalForLineNumber = 5932;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"hAdapter (0x%x) is not a render adapter, returning 0x%x",
          *a1,
          -1073741823LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      LODWORD(v5) = -1073741811;
      WdLogSingleEntry2(2LL, *a1, -1073741811LL);
      WdLogGlobalForLineNumber = 5913;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid hAdapter (0x%x) specified, returning 0x%x",
        *a1,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
    }
    DXGADAPTER_REFERENCE::Assign(v25, 0LL);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v26);
  }
  else if ( *((_QWORD *)a1 + 1) )
  {
    v45 = *((_QWORD *)a1 + 1);
    v46 = 0LL;
    v47 = 512;
    v48 = 0;
    v49 = 0;
    LODWORD(v5) = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v44, 0);
    if ( (int)v5 >= 0 )
    {
      v36 = 0;
      v37 = 0;
      Process = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v44);
      v33 = Process;
      v18 = a1[4] & 1;
      v34 = v8;
      v35 = v18;
      Global = DXGGLOBAL::GetGlobal();
      v20 = DXGGLOBAL::IterateAdaptersWithCallback(
              (__int64)Global,
              (__int64 (__fastcall *)(_QWORD *, void *))ADAPTER_RENDER::AcquireEngineAccessAdapterCallback,
              &v33,
              2);
      v5 = v20;
      if ( v20 < 0 )
      {
        WdLogSingleEntry1(2LL, v20);
        WdLogGlobalForLineNumber = 6054;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to iterate adapters: 0x%x",
          v5,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      WdLogSingleEntry1(4LL, *((_QWORD *)a1 + 1));
      WdLogGlobalForLineNumber = 6038;
    }
    DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v44);
  }
  else
  {
    v28 = 0LL;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    v29 = v8;
    v16 = DXGGLOBAL::GetGlobal();
    v17 = DXGGLOBAL::IterateAdaptersWithCallback(
            (__int64)v16,
            (__int64 (__fastcall *)(_QWORD *, void *))ADAPTER_RENDER::AcquireEngineAccessAdapterCallback,
            &v28,
            2);
    v5 = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry1(2LL, v17);
      WdLogGlobalForLineNumber = 6023;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to iterate adapters: 0x%x",
        v5,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
LABEL_46:
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v24) = v5;
    LODWORD(v23) = a1[4];
    LODWORD(v22) = a1[1];
    McTemplateK0ppqqq_EtwWriteTransfer(v6, &EventAcquireExclusiveEngineAccess, v7, v3, Process, v22, v23, v24);
  }
  return (unsigned int)v5;
}

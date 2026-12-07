/*
 * XREFs of ?PinDirectFlipResources@DXGDEVICE@@QEAAJIPEBVDXGRESOURCEREFERENCE@@_N@Z
 * Callers:
 *     ?DxgkPinResourcesInternal@@YAJPEAU_D3DKMT_PINRESOURCES@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?InsertDirectFlipResourceToRequestedPinnedList@DXGDEVICE@@AEAAEIIPEBVDXGRESOURCEREFERENCE@@@Z
 *     ?IsDirectFlipAllocationRequestedPinned@DXGDEVICE@@QEAAEPEBVDXGALLOCATION@@@Z
 *     ?RemoveDirectFlipResourceFromRequestedPinnedList@DXGDEVICE@@AEAAXIIPEBVDXGRESOURCEREFERENCE@@@Z
 *     ?ValidateDirectFlipResource@DXGDEVICE@@QEAAJPEAVDXGRESOURCE@@IIIW4_D3DDDIFORMAT@@I@Z
 *     ?VidMmPinAllocation@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_PAGING_QUEUE@@PEAKPEAT_LARGE_INTEGER@@PEA_K@Z
 *     ?VidMmUnpinAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::PinDirectFlipResources(
        DXGDEVICE *this,
        unsigned int a2,
        const struct DXGRESOURCEREFERENCE *a3,
        char a4)
{
  unsigned int v4; // r12d
  ADAPTER_RENDER *v6; // rcx
  __int64 v9; // r14
  unsigned int v10; // r13d
  unsigned int v11; // r13d
  int v12; // eax
  __int64 v13; // r9
  __int64 v14; // rdi
  unsigned int v15; // ebx
  unsigned int v17; // ebx
  __int64 v18; // r14
  int v19; // eax
  __int64 v20; // r12
  const struct DXGALLOCATION *v21; // rdx
  __int64 v22; // rdx
  unsigned int v23; // ecx
  __int64 v24; // r8
  unsigned int v25; // eax
  const struct DXGRESOURCEREFERENCE *v26; // r12
  __int64 v27; // rbx
  unsigned int v28; // r14d
  __int64 i; // r14
  unsigned int v30; // [rsp+20h] [rbp-49h]
  enum _D3DDDIFORMAT v31; // [rsp+28h] [rbp-41h]
  unsigned __int64 *v32; // [rsp+30h] [rbp-39h]
  _BYTE v33[16]; // [rsp+50h] [rbp-19h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v34; // [rsp+60h] [rbp-9h] BYREF
  int v35; // [rsp+D0h] [rbp+67h]
  LARGE_INTEGER Interval; // [rsp+E0h] [rbp+77h] BYREF

  v4 = a2;
  v6 = (ADAPTER_RENDER *)*((_QWORD *)this + 2);
  v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a3 + 56LL) + 136LL) - 48LL;
  v10 = *(_DWORD *)(v9 + 4);
  memset(&v34, 0, sizeof(v34));
  v11 = (v10 >> 6) & 0xF;
  v34.hAllocation = *(HANDLE *)(v9 + 16);
  v12 = ADAPTER_RENDER::DdiDescribeAllocation(v6, &v34, (__int64)a3);
  v14 = v12;
  if ( v12 >= 0 )
  {
    if ( v11 < *((_DWORD *)this + 476) )
    {
      if ( !a4 || *((_DWORD *)this + 477) )
      {
        v17 = 0;
        v18 = 0LL;
LABEL_10:
        if ( (unsigned int)v18 >= v4 )
        {
          v23 = *((_DWORD *)this + v11 + 378);
          if ( v23 + v17 <= 0x300 )
          {
            if ( DXGDEVICE::InsertDirectFlipResourceToRequestedPinnedList((struct _KTHREAD **)this, v11, v4, a3) )
            {
              v35 = 0;
              v25 = a2;
              if ( v4 )
              {
                v26 = a3;
                while ( (int)v14 >= 0 )
                {
                  DXGAUTOMUTEX::DXGAUTOMUTEX(
                    (DXGAUTOMUTEX *)v33,
                    (struct DXGFASTMUTEX *const)(*(_QWORD *)v26 + 80LL),
                    0);
                  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v33);
                  v27 = *(_QWORD *)(*(_QWORD *)v26 + 24LL);
                  if ( v27 )
                  {
                    while ( (int)v14 >= 0 )
                    {
                      v28 = 0;
                      while ( 1 )
                      {
                        LODWORD(v14) = VIDMM_EXPORT::VidMmPinAllocation(
                                         *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
                                         *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
                                         *(struct VIDMM_MULTI_ALLOC **)(v27 + 24),
                                         0LL,
                                         0LL,
                                         0LL,
                                         0LL);
                        if ( (int)v14 >= 0 )
                        {
                          break;
                        }
                        Interval.QuadPart = -150LL;
                        KeDelayExecutionThread(0, 0, &Interval);
                        ++v28;
                        LODWORD(v14) = -1071775488;
                        if ( v28 >= 4 )
                        {
                          goto LABEL_33;
                        }
                      }
                      v27 = *(_QWORD *)(v27 + 64);
LABEL_33:
                      if ( !v27 )
                      {
                        if ( (int)v14 >= 0 )
                        {
                          goto LABEL_39;
                        }
                        break;
                      }
                    }
                    for ( i = *(_QWORD *)(*(_QWORD *)v26 + 24LL); i && i != v27; i = *(_QWORD *)(i + 64) )
                    {
                      VIDMM_EXPORT::VidMmUnpinAllocation(
                        *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
                        *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
                        *(struct VIDMM_MULTI_ALLOC **)(i + 24));
                    }
                  }
LABEL_39:
                  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v33);
                  v26 = (const struct DXGRESOURCEREFERENCE *)((char *)v26 + 8);
                  v25 = a2;
                  if ( ++v35 >= a2 )
                  {
                    goto LABEL_40;
                  }
                }
              }
              else
              {
LABEL_40:
                if ( (int)v14 >= 0 )
                {
                  return (unsigned int)v14;
                }
              }
              DXGDEVICE::RemoveDirectFlipResourceFromRequestedPinnedList((struct _KTHREAD **)this, v11, v25, a3);
              return (unsigned int)v14;
            }
            v15 = -1073741670;
            WdLogSingleEntry1(3LL, -1073741670LL);
            WdLogGlobalForLineNumber = 6978;
          }
          else
          {
            v24 = v17;
            v15 = -1073741811;
            WdLogSingleEntry4(3LL, v23, v24, 768LL, -1073741811LL);
            WdLogGlobalForLineNumber = 6963;
          }
        }
        else
        {
          v19 = DXGDEVICE::ValidateDirectFlipResource(
                  (DXGDEVICE *)*(unsigned int *)(*(_QWORD *)(*((_QWORD *)a3 + v18) + 56LL) + 132LL),
                  *((struct DXGRESOURCE **)a3 + v18),
                  v11,
                  v13,
                  v30,
                  v31,
                  *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a3 + v18) + 56LL) + 132LL));
          LODWORD(v14) = v19;
          if ( v19 < 0 )
          {
            WdLogSingleEntry2(3LL, *((_QWORD *)a3 + v18), v19);
            WdLogGlobalForLineNumber = 6931;
            return (unsigned int)v14;
          }
          DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v33, (struct DXGFASTMUTEX *const)(*((_QWORD *)a3 + v18) + 80LL), 0);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v33);
          v20 = *((_QWORD *)a3 + v18);
          v21 = *(const struct DXGALLOCATION **)(v20 + 24);
          while ( 1 )
          {
            if ( !v21 )
            {
              DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v33);
              v4 = a2;
              v18 = (unsigned int)(v18 + 1);
              goto LABEL_10;
            }
            if ( DXGDEVICE::IsDirectFlipAllocationRequestedPinned(this, v21) )
            {
              break;
            }
            v21 = *(const struct DXGALLOCATION **)(v22 + 64);
            ++v17;
          }
          v15 = -1073741811;
          WdLogSingleEntry2(3LL, v20, -1073741811LL);
          WdLogGlobalForLineNumber = 6948;
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v33);
        }
      }
      else
      {
        v15 = -1073741790;
        WdLogSingleEntry1(3LL, -1073741790LL);
        WdLogGlobalForLineNumber = 6914;
      }
    }
    else
    {
      v15 = -1073741811;
      WdLogSingleEntry2(3LL, *(_QWORD *)a3, -1073741811LL);
      WdLogGlobalForLineNumber = 6904;
    }
    return v15;
  }
  WdLogSingleEntry4(2LL, v12, (__int64)this, *(_QWORD *)(v9 + 16), v9);
  v32 = *(unsigned __int64 **)(v9 + 16);
  WdLogGlobalForLineNumber = 6893;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"ret = 0x%I64x Context 0x%I64x: DdiDescribeAllocation failed 0x%I64x 0x%I64x",
    v14,
    (__int64)this,
    (__int64)v32,
    v9,
    0LL);
  return (unsigned int)v14;
}

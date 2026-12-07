/*
 * XREFs of ?CreateDestructionBuffers@DXGDEVICE@@QEAAJIPEAVDXGRESOURCE@@H@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::CreateDestructionBuffers(
        ADAPTER_RENDER **this,
        unsigned int a2,
        struct DXGRESOURCE *a3,
        int a4)
{
  __int64 result; // rax
  __int64 v9; // rbp
  SIZE_T v10; // rax
  PVOID v11; // rdi
  __int64 v12; // rax
  void *v13; // rcx
  _BYTE v14[16]; // [rsp+50h] [rbp-18h] BYREF

  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(this[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4699;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      4699LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a3 )
  {
    return 0LL;
  }
  if ( !a4 )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v14, (struct DXGRESOURCE *)((char *)a3 + 80), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v14);
    v12 = *((_QWORD *)a3 + 3);
    while ( v12 )
    {
      v12 = *(_QWORD *)(v12 + 64);
      ++a2;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v14);
  }
  if ( a2 <= 0x10 )
  {
    return 0LL;
  }
  v9 = a2;
  v10 = 8LL * a2;
  if ( !is_mul_ok(a2, 8uLL) )
  {
    v10 = -1LL;
  }
  v11 = operator new[](v10, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v11 )
  {
    if ( !a4 )
    {
      v13 = (void *)*((_QWORD *)a3 + 8);
      if ( v13 )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v13);
      }
    }
    *((_QWORD *)a3 + 8) = v11;
    return 0LL;
  }
  WdLogSingleEntry3(3LL, (__int64)this, v9, -1073741801LL);
  result = 3221225495LL;
  WdLogGlobalForLineNumber = 4740;
  return result;
}

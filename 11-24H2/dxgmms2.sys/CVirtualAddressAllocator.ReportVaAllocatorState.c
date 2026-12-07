/*
 * XREFs of ?ReportVaAllocatorState@CVirtualAddressAllocator@@QEAAXXZ
 * Callers:
 *     ?ReportProcessStates@VIDMM_GLOBAL@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     ?ReportState@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@@Z
 *     McTemplateK0ppp_EtwWriteTransfer
 *     McTemplateK0ppxxxxxqxx_EtwWriteTransfer
 *     McTemplateK0pqxx_EtwWriteTransfer
 */

void __fastcall CVirtualAddressAllocator::ReportVaAllocatorState(CVirtualAddressAllocator *this)
{
  _QWORD *v2; // rcx
  __int64 v3; // r8
  const struct DXGSHAREDRESOURCE *v4; // r9
  _QWORD *v5; // rax
  unsigned __int64 m; // rbx
  unsigned int i; // ebp
  unsigned __int64 k; // rdi
  _QWORD *j; // rcx
  _QWORD **v10; // rax
  _QWORD **v11; // rax
  _QWORD *n; // rax
  _QWORD **v13; // rax
  VIDMM_PAGE_DIRECTORY **v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 ProcessID; // rax
  __int64 v18; // [rsp+20h] [rbp-78h]
  __int64 v19; // [rsp+50h] [rbp-48h]
  _BYTE v20[32]; // [rsp+70h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v20, (struct _KTHREAD **)this + 7);
  if ( (byte_140082242 & 0x40) != 0 )
  {
    v15 = *((_QWORD *)this + 12);
    v16 = *(_QWORD *)(*((_QWORD *)this + 11) + 24LL);
    if ( v15 )
    {
      ProcessID = DXGPROCESS::GetProcessID(*(DXGPROCESS **)(v15 + 32));
    }
    else
    {
      ProcessID = 0LL;
    }
    McTemplateK0ppp_EtwWriteTransfer(v15, &ReportGpuVirtualAddressAllocator, v3, this, ProcessID, v16);
  }
  v5 = (_QWORD *)*((_QWORD *)this + 6);
  m = 0LL;
  while ( v5 )
  {
    m = (unsigned __int64)v5;
    v5 = (_QWORD *)*v5;
  }
  while ( m )
  {
    if ( (byte_140082242 & 0x40) != 0 )
    {
      LODWORD(v18) = *(_DWORD *)(m + 72);
      McTemplateK0pqxx_EtwWriteTransfer(
        (__int64)v2,
        &ReportGpuVirtualAddressRange,
        v3,
        this,
        v18,
        *(_QWORD *)(m + 24),
        *(_QWORD *)(m + 32));
    }
    for ( i = 0; i < *(_DWORD *)(*((_QWORD *)this + 11) + 6944LL); ++i )
    {
      k = 0LL;
      for ( j = *(_QWORD **)(m + 24 * (i + 4LL)); j; j = (_QWORD *)*j )
      {
        k = (unsigned __int64)j;
      }
      while ( k )
      {
        if ( (byte_140082242 & 0x40) != 0 )
        {
          LODWORD(v19) = *(_DWORD *)(k + 64);
          McTemplateK0ppxxxxxqxx_EtwWriteTransfer(
            (__int64)j,
            &ReportGpuVirtualAddressRangeMapping,
            v3,
            this,
            *(_QWORD *)(k + 56),
            *(_QWORD *)(k + 72),
            *(_QWORD *)(k + 96),
            *(_QWORD *)(k + 104),
            *(_QWORD *)(k + 88),
            *(_QWORD *)(k + 80),
            v19,
            *(_QWORD *)(k + 112),
            *(_QWORD *)(k + 120));
        }
        v11 = *(_QWORD ***)(k + 8);
        j = (_QWORD *)k;
        if ( v11 )
        {
          j = *v11;
          for ( k = *(_QWORD *)(k + 8); j; j = (_QWORD *)*j )
          {
            k = (unsigned __int64)j;
          }
        }
        else
        {
          while ( 1 )
          {
            k = *(_QWORD *)(k + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            if ( !k || *(_QWORD **)k == j )
            {
              break;
            }
            j = (_QWORD *)k;
          }
        }
      }
    }
    v10 = *(_QWORD ***)(m + 8);
    v2 = (_QWORD *)m;
    if ( v10 )
    {
      v2 = *v10;
      for ( m = *(_QWORD *)(m + 8); v2; v2 = (_QWORD *)*v2 )
      {
        m = (unsigned __int64)v2;
      }
    }
    else
    {
      while ( 1 )
      {
        m = *(_QWORD *)(m + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !m || *(_QWORD **)m == v2 )
        {
          break;
        }
        v2 = (_QWORD *)m;
      }
    }
  }
  for ( n = (_QWORD *)*((_QWORD *)this + 5); n; n = (_QWORD *)*n )
  {
    m = (unsigned __int64)n;
  }
  while ( m )
  {
    if ( (byte_140082242 & 0x40) != 0 )
    {
      LODWORD(v18) = *(_DWORD *)(m + 72);
      McTemplateK0pqxx_EtwWriteTransfer(
        (__int64)v2,
        &ReportGpuVirtualAddressRange,
        v3,
        this,
        v18,
        *(_QWORD *)(m + 24),
        *(_QWORD *)(m + 32));
    }
    v13 = *(_QWORD ***)(m + 8);
    v2 = (_QWORD *)m;
    if ( v13 )
    {
      v2 = *v13;
      for ( m = *(_QWORD *)(m + 8); v2; v2 = (_QWORD *)*v2 )
      {
        m = (unsigned __int64)v2;
      }
    }
    else
    {
      while ( 1 )
      {
        m = *(_QWORD *)(m + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !m || *(_QWORD **)m == v2 )
        {
          break;
        }
        v2 = (_QWORD *)m;
      }
    }
  }
  v14 = (VIDMM_PAGE_DIRECTORY **)*((_QWORD *)this + 15);
  if ( v14 && *v14 )
  {
    VIDMM_PAGE_DIRECTORY::ReportState(*v14, this, v3, v4);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v20);
}

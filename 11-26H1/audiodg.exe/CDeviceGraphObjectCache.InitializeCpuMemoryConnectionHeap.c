/*
 * XREFs of ?InitializeCpuMemoryConnectionHeap@CDeviceGraphObjectCache@@IEAAJ_JMI@Z
 * Callers:
 *     ?RuntimeClassInitialize@CDeviceGraphObjectCache@@QEAAJPEAUIUnknown@@_JMIPEBU_tlgProvider_t@@@Z
 * Callees:
 *     ?CreateCpuMemoryBufferFactory@@YAJ_K00PEAPEAUIDeviceGraphBufferFactory@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDeviceGraphObjectCache::InitializeCpuMemoryConnectionHeap(
        CDeviceGraphObjectCache *this,
        __int64 a2,
        float a3,
        unsigned int a4)
{
  struct IDeviceGraphBufferFactory **v4; // r10
  int CpuMemoryBufferFactory; // ebx
  __int64 v6; // rdx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (struct IDeviceGraphBufferFactory **)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    CpuMemoryBufferFactory = -2005139382;
    v6 = 157LL;
    goto LABEL_17;
  }
  if ( !a2 || a2 > 25000000 )
  {
    v6 = 160LL;
    goto LABEL_16;
  }
  if ( a3 > 384000.0 || a3 < 10.0 )
  {
    v6 = 161LL;
    goto LABEL_16;
  }
  if ( a4 - 1 > 0x1F )
  {
    v6 = 162LL;
LABEL_16:
    CpuMemoryBufferFactory = -2147024809;
    goto LABEL_17;
  }
  v7 = 100000;
  if ( a2 >= 100000 )
  {
    v7 = a2;
  }
  *v4 = 0LL;
  CpuMemoryBufferFactory = CreateCpuMemoryBufferFactory(
                             80 * a4 * (unsigned __int64)(unsigned int)(int)((double)v7 * a3 / 10000000.0 + 0.5),
                             a2,
                             (unsigned __int64)(unsigned int)(int)((double)v7 * 192000.0 / 10000000.0 + 0.5) << 7,
                             v4);
  if ( CpuMemoryBufferFactory >= 0 )
  {
    return 0LL;
  }
  v6 = 188LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
    (const char *)(unsigned int)CpuMemoryBufferFactory);
  return (unsigned int)CpuMemoryBufferFactory;
}

/*
 * XREFs of ?Initialize@CCrossChannelParentVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@VResourceHandle@@I@Z
 * Callers:
 *     ?CompleteAddCrossChannelVisualChild@CApplicationChannel@DirectComposition@@QEAAJIIIVResourceHandle@@HI0@Z
 * Callees:
 *     ?Initialize@CVisualMarshaler@DirectComposition@@UEAAJXZ
 *     ?ReferenceSystemResource@CConnection@DirectComposition@@QEAAXVResourceHandle@@@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 */

__int64 __fastcall DirectComposition::CCrossChannelParentVisualMarshaler::Initialize(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4)
{
  __int64 v8; // rcx
  int v9; // esi
  __int64 v10; // rax

  v9 = DirectComposition::CVisualMarshaler::Initialize((DirectComposition::CVisualMarshaler *)a1);
  if ( v9 >= 0 )
  {
    *(_DWORD *)(a1 + 16) |= 0x2000002u;
    v9 = 0;
    *(_DWORD *)(a1 + 104) = 1065353216;
    *(_DWORD *)(a1 + 108) = 1065353216;
    v10 = Win32AllocPoolWithQuotaZInitImpl(v8, 0x10uLL, 1986216772LL);
    if ( v10 )
    {
      *(_DWORD *)(v10 + 8) = 0;
    }
    *(_QWORD *)(a1 + 368) = v10;
    if ( v10 )
    {
      DirectComposition::CConnection::ReferenceSystemResource(*(_QWORD *)(a2 + 40), a3);
      *(_DWORD *)(*(_QWORD *)(a1 + 368) + 12LL) = a4;
      *(_DWORD *)(*(_QWORD *)(a1 + 368) + 8LL) = a3;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v9;
}

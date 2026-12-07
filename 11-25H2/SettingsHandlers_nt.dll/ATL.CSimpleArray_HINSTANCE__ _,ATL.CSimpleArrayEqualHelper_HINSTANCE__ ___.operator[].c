/*
 * XREFs of ??A?$CSimpleArray@PEAUHINSTANCE__@@V?$CSimpleArrayEqualHelper@PEAUHINSTANCE__@@@ATL@@@ATL@@QEAAAEAPEAUHINSTANCE__@@H@Z
 * Callers:
 *     ?GetHInstanceAt@CAtlBaseModule@ATL@@QEAAPEAUHINSTANCE__@@H@Z
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 */

__int64 __fastcall ATL::CSimpleArray<HINSTANCE__ *,ATL::CSimpleArrayEqualHelper<HINSTANCE__ *>>::operator[](
        __int64 a1,
        int a2)
{
  if ( a2 < 0 || a2 >= *(_DWORD *)(a1 + 8) )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0xC000008CLL);
    JUMPOUT(0x18006A693LL);
  }
  return *(_QWORD *)a1 + 8LL * a2;
}

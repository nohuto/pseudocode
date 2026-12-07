/*
 * XREFs of ?CreateInstance@?$CComClassFactorySingleton@VCAudioPumpDspManager@@@ATL@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$CComObjectCached@VCAudioPumpDspManager@@@ATL@@QEAAPEAXI@Z
 *     ?CreateInstance@?$CComObjectCached@VCAudioPumpDspManager@@@ATL@@SAJPEAPEAV12@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CComClassFactorySingleton<CAudioPumpDspManager>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 result; // rax
  _QWORD *v8; // rdi
  int v9; // eax
  CAudioPumpDspManager *v10; // rsi
  int v11; // eax
  void *Block; // [rsp+68h] [rbp+20h] BYREF

  result = 2147500035LL;
  if ( a4 )
  {
    *a4 = 0LL;
    if ( a2 )
    {
      return 2147746064LL;
    }
    else
    {
      if ( !*(_DWORD *)(a1 + 72) )
      {
        v8 = (_QWORD *)(a1 + 80);
        if ( !*(_QWORD *)(a1 + 80) )
        {
          EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
          if ( !*(_DWORD *)(a1 + 72) && !*v8 )
          {
            Block = 0LL;
            v9 = ATL::CComObjectCached<CAudioPumpDspManager>::CreateInstance(&Block);
            *(_DWORD *)(a1 + 72) = v9;
            if ( v9 >= 0 )
            {
              v10 = (CAudioPumpDspManager *)Block;
              v11 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))Block)(Block, &IID_IUnknown, v8);
              *(_DWORD *)(a1 + 72) = v11;
              if ( v11 < 0 )
              {
                if ( v10 )
                {
                  ATL::CComObjectCached<CAudioPumpDspManager>::`scalar deleting destructor'(v10);
                }
              }
            }
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
        }
      }
      result = *(unsigned int *)(a1 + 72);
      if ( !(_DWORD)result )
      {
        return (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 80))(*(_QWORD *)(a1 + 80), a3, a4);
      }
    }
  }
  return result;
}

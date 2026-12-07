/*
 * XREFs of ?_EnableHostedAppTaskCompletionExemption@CPickerController@@AEAAX_N@Z
 * Callers:
 *     ?OnApplicationStateChanged@CPickerController@@UEAAJPEBGW4PLM_STATE_CHANGE@@@Z
 *     ?OnStateChanged@CPickerController@@UEAAJPEBGW4PACKAGE_EXECUTION_STATE@@@Z
 * Callees:
 *     ??$As@UIPickerView@@@?$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerView@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPickerController::_EnableHostedAppTaskCompletionExemption(CPickerController *this, char a2)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rax
  void (*v8)(void); // rax
  __int64 *v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  if ( *((_QWORD *)this + 111) )
  {
    v5 = 0LL;
    do
    {
      v6 = *((_QWORD *)this + 110);
      if ( !*(_BYTE *)(v5 + v6 + 16) )
      {
        v9 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IShellView>::As<IPickerView>(
                    (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v5 + v6 + 8),
                    (__int64 *)&v9) >= 0 )
        {
          v7 = *v9;
          if ( a2 )
          {
            v8 = *(void (**)(void))(v7 + 64);
          }
          else
          {
            v8 = *(void (**)(void))(v7 + 56);
          }
          v8();
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      }
      ++v4;
      v5 += 24LL;
    }
    while ( v4 < *((_QWORD *)this + 111) );
  }
}

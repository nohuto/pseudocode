/*
 * XREFs of std::call_once__lambda_f5c7a19be5cc201203fc8ae0f408e847___
 * Callers:
 *     ?get_Current@?$produce@UXamlApplication_WASDK@factory_implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlApplication_WASDKStatics@345678@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callees:
 *     ??1_Init_once_completer@std@@QEAA@XZ
 *     __security_check_cookie
 *     _lambda_f5c7a19be5cc201203fc8ae0f408e847_::operator()
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::call_once__lambda_f5c7a19be5cc201203fc8ae0f408e847___(_RTL_RUN_ONCE *a1, __int64 a2)
{
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+30h] [rbp-18h] BYREF

  fPending = 0;
  if ( !__std_init_once_begin_initialize(a1, 0, &fPending, 0LL) )
  {
    abort();
  }
  if ( fPending )
  {
    v4[0] = a1;
    lambda_f5c7a19be5cc201203fc8ae0f408e847_::operator()(a2);
    v4[1] = 0LL;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)v4);
  }
}

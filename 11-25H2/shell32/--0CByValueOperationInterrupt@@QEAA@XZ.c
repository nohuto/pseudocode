/*
 * XREFs of ??0CByValueOperationInterrupt@@QEAA@XZ @ 0x18033D400
 * Callers:
 *     ??0CByValueConfirmationInterrupt@@QEAA@XZ @ 0x18033D350 (--0CByValueConfirmationInterrupt@@QEAA@XZ.c)
 *     ??0CByValueSingleConflictInterrupt@@QEAA@XZ @ 0x18033D464 (--0CByValueSingleConflictInterrupt@@QEAA@XZ.c)
 * Callees:
 *     ??0CMarshalByValue@@QEAA@XZ @ 0x18033D560 (--0CMarshalByValue@@QEAA@XZ.c)
 */

CByValueOperationInterrupt *__fastcall CByValueOperationInterrupt::CByValueOperationInterrupt(
        CByValueOperationInterrupt *this)
{
  CByValueOperationInterrupt *v1; // rdx
  _QWORD *v2; // rcx

  CMarshalByValue::CMarshalByValue((CByValueOperationInterrupt *)((char *)this + 40));
  *((_QWORD *)v1 + 1) = &CByValueOperationInterrupt::`vftable'{for `IPersistStream'};
  *(_QWORD *)v1 = &Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>::`vftable';
  *((_QWORD *)v1 + 2) = &CByValueOperationInterrupt::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IOperationInterrupt,Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CByValueOperationInterrupt,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>'};
  *v2 = &CByValueOperationInterrupt::`vftable'{for `CMarshalByValue'};
  *((_QWORD *)v1 + 6) = 0LL;
  *((_QWORD *)v1 + 7) = 0LL;
  *((_QWORD *)v1 + 8) = 0LL;
  *((_QWORD *)v1 + 10) = 0LL;
  *((_QWORD *)v1 + 11) = 0LL;
  *((_QWORD *)v1 + 12) = 0LL;
  return v1;
}

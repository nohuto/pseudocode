/*
 * XREFs of _JsonPushBackSid_::_5_::LocalFreeOnExit::_LocalFreeOnExit @ 0x180146690
 * Callers:
 *     _JsonEventReaderBase::AddValueSid_::_1_::dtor$0 @ 0x18035649B (_JsonEventReaderBase--AddValueSid_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall JsonPushBackSid_::_5_::LocalFreeOnExit::_LocalFreeOnExit(HLOCAL *a1)
{
  return LocalFree(*a1);
}

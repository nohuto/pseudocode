/*
 * XREFs of ??_GCAsyncParseInitData@@QEAAPEAXI@Z
 * Callers:
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z
 *     ?StartAsyncPathParse@CShellUrl@@UEAAJPEAUHWND__@@PEBGKPEAUICancelMethodCalls@@@Z
 * Callees:
 *     ??1CAsyncParseInitData@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

HLOCAL *__fastcall CAsyncParseInitData::`scalar deleting destructor'(HLOCAL *this)
{
  CAsyncParseInitData::~CAsyncParseInitData(this);
  operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}

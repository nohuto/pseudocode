/*
 * XREFs of ??_GCAsyncParseInitData@@QEAAPEAXI@Z @ 0x180443BD8
 * Callers:
 *     ?StartAsyncPathParse@CShellUrl@@UEAAJPEAUHWND__@@PEBGKPEAUICancelMethodCalls@@@Z @ 0x1804450A0 (-StartAsyncPathParse@CShellUrl@@UEAAJPEAUHWND__@@PEBGKPEAUICancelMethodCalls@@@Z.c)
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x1804466D0 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAsyncParseInitData@@QEAA@XZ @ 0x180443B3C (--1CAsyncParseInitData@@QEAA@XZ.c)
 */

HLOCAL *__fastcall CAsyncParseInitData::`scalar deleting destructor'(HLOCAL *this)
{
  CAsyncParseInitData::~CAsyncParseInitData(this);
  operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}

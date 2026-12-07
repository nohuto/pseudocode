/*
 * XREFs of ??_GStubImmersiveApplication@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1StubImmersiveApplication@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall StubImmersiveApplication::`scalar deleting destructor'(void **this, char a2)
{
  StubImmersiveApplication::~StubImmersiveApplication(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return this;
}

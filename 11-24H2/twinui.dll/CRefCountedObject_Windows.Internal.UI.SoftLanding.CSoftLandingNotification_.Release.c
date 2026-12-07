/*
 * XREFs of ?Release@?$CRefCountedObject@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CRefCountedObject<Windows::Internal::UI::SoftLanding::CSoftLandingNotification>::Release(void *a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1 + 16);
  if ( !v2 && a1 )
  {
    Windows::Internal::UI::SoftLanding::CSoftLandingNotification::~CSoftLandingNotification((HSTRING *)a1 + 1);
    operator delete(a1, (const struct std::nothrow_t *)0x48);
  }
  return v2;
}

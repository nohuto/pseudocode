/*
 * XREFs of ?GetAreMrtResourcesRedirected@Package_NoThrow@Entity@Cache@StateRepository@@QEBA_NXZ @ 0x18010CCD8
 * Callers:
 *     IsMrtResourceRedirectionEnabled @ 0x18010CB40 (IsMrtResourceRedirectionEnabled.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18008FD40 (CompareStringOrdinal.c)
 */

char __fastcall StateRepository::Cache::Entity::Package_NoThrow::GetAreMrtResourcesRedirected(LPCWCH *this)
{
  char v2; // bl
  DWORD pulDeviceFamily; // [rsp+40h] [rbp+8h] BYREF

  v2 = 1;
  if ( (*((_DWORD *)this + 7) & 0x800) == 0 )
  {
    pulDeviceFamily = 0;
    RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
    if ( pulDeviceFamily != 5 || CompareStringOrdinal(this[7], 2, L"C:", 2, 1) == 2 )
      return 0;
  }
  return v2;
}

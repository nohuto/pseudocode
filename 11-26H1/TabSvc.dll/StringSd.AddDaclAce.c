/*
 * XREFs of ?AddDaclAce@StringSd@@QEAAJPEBG@Z
 * Callers:
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z
 *     ?Initialize@CPenSession@@UEAAHXZ
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ
 * Callees:
 *     ?_AddAcl@StringSd@@AEAAJPEBG0@Z
 */

__int64 __fastcall StringSd::AddDaclAce(StringSd *this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v3; // rdx

  if ( *((_BYTE *)this + 16) )
  {
    v3 = 0LL;
  }
  else
  {
    *((_BYTE *)this + 16) = 1;
    v3 = L"D";
  }
  return StringSd::_AddAcl(this, v3, a2);
}

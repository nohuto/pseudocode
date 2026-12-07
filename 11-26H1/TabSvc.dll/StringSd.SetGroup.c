/*
 * XREFs of ?SetGroup@StringSd@@QEAAJPEBG@Z
 * Callers:
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z
 *     ?Initialize@CPenSession@@UEAAHXZ
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ
 * Callees:
 *     ?Append@StringBuffer@@QEAAJPEBG@Z
 */

__int64 __fastcall StringSd::SetGroup(StringSd *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( (int)StringBuffer::Append(this, L"G:") < 0 )
  {
    return 2147500037LL;
  }
  if ( (int)StringBuffer::Append(this, L"SY") < 0 )
  {
    return (unsigned int)-2147467259;
  }
  return v3;
}

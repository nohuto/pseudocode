/*
 * XREFs of ?ReportError@CSharePlatformHost@@UEAAXW4ShareError@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z
 */

void __fastcall CSharePlatformHost::ReportError(__int64 a1, int a2, unsigned int a3)
{
  OriginateErrorWithResourceString(a3, (HINSTANCE)&_ImageBase, dword_1804447F0[a2]);
}

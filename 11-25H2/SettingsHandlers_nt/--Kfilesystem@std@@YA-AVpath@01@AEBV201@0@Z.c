/*
 * XREFs of ??Kfilesystem@std@@YA?AVpath@01@AEBV201@0@Z @ 0x1801F4CD4
 * Callers:
 *     IsImageInAppPackageFolder @ 0x1801F5B4C (IsImageInAppPackageFolder.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800383C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z @ 0x1801F4D90 (--_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void *__fastcall std::filesystem::operator/(void *Src, __int64 a2)
{
  std::wstring::wstring((__int64)Src, a2);
  std::filesystem::path::operator/=(Src);
  return Src;
}

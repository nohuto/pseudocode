/*
 * XREFs of ??_GPicFileInfoFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801A17D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1FileInfoFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180094A44 (--1FileInfoFilterDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::PicFileInfoFilterDef *__fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::PicFileInfoFilterDef *this,
        char a2)
{
  Microsoft::Diagnostics::FileInfoFilterDef::~FileInfoFilterDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x80);
  return this;
}

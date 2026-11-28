/*
 * XREFs of ??_ECTemplateFile@@UEAAPEAXI@Z @ 0x180191590
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1CTemplateFile@@UEAA@XZ @ 0x180191000 (--1CTemplateFile@@UEAA@XZ.c)
 */

CTemplateFile *__fastcall CTemplateFile::`vector deleting destructor'(CTemplateFile *this, char a2)
{
  CTemplateFile::~CTemplateFile(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

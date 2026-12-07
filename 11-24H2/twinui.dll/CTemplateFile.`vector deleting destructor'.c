/*
 * XREFs of ??_ECTemplateFile@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTemplateFile@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CTemplateFile *__fastcall CTemplateFile::`vector deleting destructor'(CTemplateFile *this, char a2)
{
  CTemplateFile::~CTemplateFile(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

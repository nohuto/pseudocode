/*
 * XREFs of ??_GCLinkedShader@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLinkedShader@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CLinkedShader *__fastcall CLinkedShader::`scalar deleting destructor'(CLinkedShader *this, char a2)
{
  CLinkedShader::~CLinkedShader(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

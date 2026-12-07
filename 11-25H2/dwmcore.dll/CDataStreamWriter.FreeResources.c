/*
 * XREFs of ?FreeResources@CDataStreamWriter@@IEAAXXZ
 * Callers:
 *     ??1CDataStreamWriter@@QEAA@XZ
 *     ?Reset@CDataStreamWriter@@QEAAXXZ
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall CDataStreamWriter::FreeResources(void **this)
{
  CDataStreamWriter *v1; // rbx
  CDataStreamWriter *v3; // rcx

  v1 = (CDataStreamWriter *)*this;
  if ( *this != this )
  {
    do
    {
      v3 = v1;
      v1 = *(CDataStreamWriter **)v1;
      operator delete(v3);
    }
    while ( v1 != (CDataStreamWriter *)this );
  }
  operator delete(this[4]);
}

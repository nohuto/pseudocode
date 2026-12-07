/*
 * XREFs of ?Reset@CDataStreamWriter@@QEAAXXZ
 * Callers:
 *     ?DestroyRenderData@CRenderData@@AEAAXXZ
 *     ?ProcessUpdate@CRenderData@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_RENDERDATA@@PEBXI@Z
 * Callees:
 *     ?FreeResources@CDataStreamWriter@@IEAAXXZ
 */

void __fastcall CDataStreamWriter::Reset(void **this)
{
  CDataStreamWriter::FreeResources(this);
  this[1] = this;
  *this = this;
  this[4] = 0LL;
  this[5] = 0LL;
  this[6] = 0LL;
  *((_DWORD *)this + 14) = 0;
}

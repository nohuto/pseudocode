/*
 * XREFs of ?GetNextItemSafe@CDataStreamReader@@QEAAJPEAIPEAPEBX0@Z
 * Callers:
 *     ?CheckPrimitives@CRenderData@@AEAAJXZ
 *     ?Draw@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@@Z
 *     ?GetHandles@CRenderData@@AEAAJPEAVCResourceTable@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CDataStreamReader::GetNextItemSafe(
        CDataStreamReader *this,
        unsigned int *a2,
        const void **a3,
        unsigned int *a4)
{
  unsigned int *v4; // r11
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // rax
  __int64 result; // rax

  v4 = (unsigned int *)*((_QWORD *)this + 1);
  v5 = *(_QWORD *)this + *((unsigned int *)this + 4) - (_QWORD)v4;
  if ( v5 )
  {
    if ( v5 < 8 )
    {
      return 2147500037LL;
    }
    v6 = *v4;
    if ( (unsigned int)v6 < 8 || (v6 & 3) != 0 || v6 > v5 )
    {
      return 2147500037LL;
    }
    else
    {
      *a2 = v4[1];
      *a4 = v6 - 4;
      *((_QWORD *)this + 1) = (char *)v4 + (unsigned int)v6;
      result = 0LL;
      *a3 = v4 + 1;
    }
  }
  else
  {
    result = 1LL;
    *a3 = 0LL;
    *a4 = 0;
  }
  return result;
}

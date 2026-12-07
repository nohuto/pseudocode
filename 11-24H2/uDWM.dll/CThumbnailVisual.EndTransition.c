/*
 * XREFs of ?EndTransition@CThumbnailVisual@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetDirtyFlags@CThumbnailVisual@@UEAAXK@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 */

void __fastcall CThumbnailVisual::EndTransition(CThumbnailVisual *this)
{
  struct tagPOINT *v2; // rcx
  _DWORD *v3; // rax
  LONG v4; // r8d
  LONG v5; // edx
  __int64 v6; // rax
  CBaseObject *v7; // rcx
  struct tagPOINT v8; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 433) )
  {
    v2 = (struct tagPOINT *)*((_QWORD *)this + 41);
    if ( v2 )
    {
      v8 = v2[5];
      CVisual::SetOffset((struct tagPOINT *)this, &v8);
      v3 = (_DWORD *)*((_QWORD *)this + 41);
      v4 = 0;
      if ( v3[13] - v3[11] >= 0 )
      {
        v4 = v3[13] - v3[11];
      }
      v5 = 0;
      if ( v3[12] - v3[10] >= 0 )
      {
        v5 = v3[12] - v3[10];
      }
      CVisual::SetSize(this, v5, v4);
      if ( !*((_BYTE *)this + 316) )
      {
        v6 = *((_QWORD *)this + 41);
        if ( (*(_BYTE *)(v6 + 36) & 4) != 0 )
        {
          CVisual::SetOpacity(this, (double)*(unsigned __int8 *)(v6 + 72) / 255.0);
        }
      }
      CThumbnailVisual::SetDirtyFlags(this, 4096);
    }
  }
  v7 = (CBaseObject *)*((_QWORD *)this + 53);
  if ( v7 )
  {
    CBaseObject::Release(v7);
    *((_QWORD *)this + 53) = 0LL;
  }
  CThumbnailVisual::SetDirtyFlags(this, 0x8000);
  *((_BYTE *)this + 433) = 0;
}

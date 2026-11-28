/*
 * XREFs of ?_UnloadCachedResources@CPreviewHost@@AEAAXXZ @ 0x1801DD840
 * Callers:
 *     ?MsgWndProc@CPreviewHost@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801806B0 (-MsgWndProc@CPreviewHost@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x1801167B8 (DPA_DeletePtr.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x180224240 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x18022D3B8 (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 */

void __fastcall CPreviewHost::_UnloadCachedResources(CPreviewHost *this)
{
  _DWORD *v1; // rbx
  int v3; // ebx
  INT_PTR v4; // rdi
  CRichPreviewThreadData *Ptr; // rax
  CRichPreviewThreadData *v6; // rax

  v1 = (_DWORD *)*((_QWORD *)this + 7);
  if ( v1 )
  {
    v3 = *v1 - 1;
    if ( v3 >= 0 )
    {
      v4 = v3;
      do
      {
        if ( DPA_GetPtr(*((HDPA *)this + 7), v4) )
        {
          if ( *((PVOID *)this + 6) != DPA_GetPtr(*((HDPA *)this + 7), v4) )
          {
            Ptr = (CRichPreviewThreadData *)DPA_GetPtr(*((HDPA *)this + 7), v4);
            CRichPreviewThreadData::_PostMessageToBGThread(Ptr, 0x404u, 0LL, 0LL);
            v6 = (CRichPreviewThreadData *)DPA_GetPtr(*((HDPA *)this + 7), v4);
            CRichPreviewThreadData::Release(v6);
            DPA_DeletePtr(*((HDPA *)this + 7), v3);
          }
        }
        --v4;
        --v3;
      }
      while ( v3 >= 0 );
    }
  }
}

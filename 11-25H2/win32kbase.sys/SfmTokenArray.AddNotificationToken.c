/*
 * XREFs of ?AddNotificationToken@SfmTokenArray@@QEAAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureTokenBufferSize@SfmTokenArray@@AEAAJI@Z
 */

__int64 __fastcall SfmTokenArray::AddNotificationToken(
        SfmTokenArray *this,
        struct _D3DKMT_PRESENTHISTORYTOKEN *a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // r8d
  int v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // eax

  W32GetSessionState(this, a2, a3, a4);
  v6 = SfmTokenArray::EnsureTokenBufferSize(this, 1);
  if ( v6 >= 0 )
  {
    v7 = *((_DWORD *)this + 3);
    *((_DWORD *)this + 3) = v7 + 1;
    if ( (unsigned int)(v7 + 1) > *((_DWORD *)this + 2) )
    {
      *((_DWORD *)this + 2) = v7 + 1;
    }
    v8 = *(_QWORD *)this;
    a2->Model = D3DKMT_PM_REDIRECTED_GDI_SYSMEM;
    a2->TokenSize = 40;
    v9 = 40 * v7;
    *(_OWORD *)(v9 + v8) = *(_OWORD *)&a2->Model;
    *(_OWORD *)(v9 + v8 + 16) = *(_OWORD *)&a2->Token.Flip.FenceValue;
    *(_QWORD *)(v9 + v8 + 32) = a2->Token.Flip.dxgContext;
  }
  return (unsigned int)v6;
}

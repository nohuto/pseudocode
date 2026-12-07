/*
 * XREFs of ?_CountHandlerTypes@CAutoPlayHandlerChooser@@MEAAXPEAK0@Z
 * Callers:
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z
 * Callees:
 *     ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CValuePtr@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAutoPlayHandlerChooser::_CountHandlerTypes(
        CAutoPlayHandlerChooser *this,
        unsigned int *a2,
        unsigned int *a3)
{
  AutoPlayTile *v3; // r15
  __int64 *v4; // r12
  unsigned int v6; // esi
  __int64 v7; // rbx
  unsigned __int16 v8; // ax
  __int64 Descendent; // rax
  _DWORD *Children; // rax
  _DWORD *v11; // rdi
  __int64 v12; // r14
  AutoPlayTile *v13; // rbx
  _DWORD *v14; // rax
  unsigned int v15; // [rsp+30h] [rbp-28h]
  struct IAutoplayHandler *v16; // [rsp+38h] [rbp-20h] BYREF
  AutoPlayTile *v17; // [rsp+40h] [rbp-18h] BYREF
  wchar_t **v18; // [rsp+48h] [rbp-10h]
  CAutoPlayHandlerChooser *v19; // [rsp+A0h] [rbp+48h]
  int v21; // [rsp+B0h] [rbp+58h] BYREF
  int v22; // [rsp+B8h] [rbp+60h] BYREF

  v19 = this;
  v3 = 0LL;
  v4 = (__int64 *)off_1803D0128;
  *a2 = 0;
  *a3 = 0;
  v6 = 0;
  v15 = 0;
  v18 = off_1803D0128;
  do
  {
    v7 = *((_QWORD *)this + 29);
    v8 = StrToID(*v4);
    Descendent = DirectUI::Element::FindDescendent(v7, v8);
    if ( Descendent )
    {
      v17 = v3;
      Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, (__int64)&v17);
      v11 = Children;
      if ( Children )
      {
        v12 = *Children & 0xFFFFFFF;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          v13 = v3;
          do
          {
            if ( (*v11 & 0x10000000) != 0 )
            {
              v14 = (_DWORD *)*((_QWORD *)v11 + 1);
            }
            else
            {
              v14 = v11 + 2;
            }
            v3 = *(AutoPlayTile **)&v14[2 * (_QWORD)v13];
            if ( v3 )
            {
              v16 = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
              AutoPlayTile::GetHandler(v3, &v16);
              v3 = 0LL;
              if ( v16 )
              {
                v21 = 0;
                v22 = 0;
                if ( (*(int (__fastcall **)(struct IAutoplayHandler *, int *, int *, _QWORD))(*(_QWORD *)v16 + 216LL))(
                       v16,
                       &v21,
                       &v22,
                       0LL) >= 0 )
                {
                  if ( v21 )
                  {
                    ++*a2;
                  }
                  if ( v22 )
                  {
                    ++*a3;
                  }
                }
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
            }
            v13 = (AutoPlayTile *)((char *)v13 + 1);
          }
          while ( (__int64)v13 < v12 );
          v6 = v15;
          v4 = (__int64 *)v18;
        }
      }
      CValuePtr::Release((CValuePtr *)&v17);
    }
    this = v19;
    ++v6;
    ++v4;
    v15 = v6;
    v18 = (wchar_t **)v4;
  }
  while ( v6 < 6 );
}

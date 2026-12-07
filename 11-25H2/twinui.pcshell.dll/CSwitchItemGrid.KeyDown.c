/*
 * XREFs of ?KeyDown@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?MapToChildNavDir@ElementHelpers@@YAII@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall CSwitchItemGrid::KeyDown(_QWORD *a1, int a2, char a3)
{
  char v4; // si
  __int64 v5; // rcx
  unsigned int v6; // edi
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  __int64 (__fastcall *v11)(_QWORD *, __int64 *, _QWORD, _QWORD, _DWORD); // rbx
  unsigned int v12; // eax
  char *v13; // rax
  __int64 v15[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v16; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  if ( a2 == 9 || (unsigned int)(a2 - 37) <= 3 )
  {
    v6 = 0;
    v7 = a2 - 9;
    if ( v7 )
    {
      v8 = v7 - 28;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            if ( v10 == 1 )
            {
              v6 = 2;
            }
          }
          else
          {
            v6 = 4;
          }
        }
        else
        {
          v6 = 1;
        }
      }
      else
      {
        v6 = 3;
      }
    }
    else
    {
      v6 = ((a3 & 4) != 0) + 5;
    }
    if ( !a1[21] )
    {
      v6 = ElementHelpers::MapToChildNavDir((ElementHelpers *)v6);
    }
    (*(void (__fastcall **)(_QWORD *, __int64 *, _QWORD, _QWORD, _DWORD))(*a1 + 272LL))(a1, &v16, a1[21], v6, 0);
    if ( v16
      || (v11 = *(__int64 (__fastcall **)(_QWORD *, __int64 *, _QWORD, _QWORD, _DWORD))(*a1 + 272LL),
          v12 = ElementHelpers::MapToChildNavDir((ElementHelpers *)v6),
          v13 = (char *)v11(a1, v15, 0LL, v12, 0),
          Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::operator=(&v16, v13),
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15),
          v16) )
    {
      (*(void (__fastcall **)(_QWORD *))(*a1 + 288LL))(a1);
    }
    v4 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  else
  {
    v5 = a1[21];
    if ( v5 )
    {
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 240LL))(v5);
    }
  }
  return v4;
}

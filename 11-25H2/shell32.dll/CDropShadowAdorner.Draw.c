/*
 * XREFs of ?Draw@CDropShadowAdorner@@UEAAJPEAUHDC__@@@Z
 * Callers:
 *     ?Draw@CThumbnailAdorner@@UEAAJPEAUHDC__@@@Z
 * Callees:
 *     ?Draw@NineBltter@@QEAAXXZ
 *     ?IndexForSize@@YAKKH@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDropShadowAdorner::Draw(CDropShadowAdorner *this, HDC a2)
{
  HDC CompatibleDC; // rax
  HGDIOBJ v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // edx
  _QWORD v10[5]; // [rsp+20h] [rbp-58h] BYREF
  int v11; // [rsp+48h] [rbp-30h]
  __int128 v12; // [rsp+50h] [rbp-28h] BYREF

  CompatibleDC = (HDC)*((_QWORD *)this + 11);
  if ( CompatibleDC || (CompatibleDC = CreateCompatibleDC(a2), (*((_QWORD *)this + 11) = CompatibleDC) != 0LL) )
  {
    v5 = SelectObject(CompatibleDC, *((HGDIOBJ *)this + 10));
    v12 = *(_OWORD *)((char *)this + 28);
    DWORD2(v12) = *((_DWORD *)this + 5) + *((_DWORD *)this + 17);
    HIDWORD(v12) = *((_DWORD *)this + 6) + *((_DWORD *)this + 18);
    v6 = 16LL * (unsigned int)IndexForSize(*((_DWORD *)this + 24));
    v7 = *((_QWORD *)this + 11);
    v10[0] = a2;
    v10[1] = v7;
    v10[2] = (char *)&unk_18067C2B0 + v6;
    v10[4] = &v12;
    v10[3] = (char *)this + 12;
    v11 = v8;
    NineBltter::Draw((NineBltter *)v10);
    SelectObject(*((HDC *)this + 11), v5);
  }
  return 0LL;
}

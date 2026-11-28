/*
 * XREFs of ?GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x1803F51E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?ConcatenateStringArray@CFontProps@@SAJPEAPEAGKPEAUtagPROPVARIANT@@@Z @ 0x1803F4F24 (-ConcatenateStringArray@CFontProps@@SAJPEAPEAGKPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z @ 0x1803F5B84 (-_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z.c)
 *     ?_TTCGetUniqueNames@CTTFProps@@AEAAJQEAPEAGKPEAK@Z @ 0x1803F6258 (-_TTCGetUniqueNames@CTTFProps@@AEAAJQEAPEAGKPEAK@Z.c)
 */

__int64 __fastcall CTTFProps::GetTitle(CTTFProps *this, struct tagPROPVARIANT *a2)
{
  unsigned int v4; // r8d
  HRESULT NameFromTable; // edi
  unsigned int v6; // esi
  __int64 v7; // rbp
  unsigned __int16 **v8; // rbx
  unsigned int v10[4]; // [rsp+20h] [rbp-B8h] BYREF
  unsigned __int16 *v11[16]; // [rsp+30h] [rbp-A8h] BYREF

  if ( *((_DWORD *)this + 9) )
  {
    memset_0(v11, 0, sizeof(v11));
    v10[0] = 0;
    NameFromTable = CTTFProps::_TTCGetUniqueNames(this, v11, v4, v10);
    if ( !NameFromTable )
    {
      v6 = v10[0];
      NameFromTable = CFontProps::ConcatenateStringArray((BYTE *)v11, v10[0], a2);
      if ( v6 )
      {
        v7 = v6;
        v8 = v11;
        do
        {
          CoTaskMemFree(*v8);
          *v8++ = 0LL;
          --v7;
        }
        while ( v7 );
      }
    }
  }
  else
  {
    NameFromTable = CTTFProps::_GetNameFromTable(this, 4u, &a2->bstrVal);
    if ( NameFromTable >= 0 )
      a2->vt = 8;
  }
  return (unsigned int)NameFromTable;
}

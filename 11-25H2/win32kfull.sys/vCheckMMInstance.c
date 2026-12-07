/*
 * XREFs of ?vCheckMMInstance@@YAXPEAGPEAUtagDESIGNVECTOR@@@Z
 * Callers:
 *     ?xxxbEnumerateRegistryFontsInternal@@YAHPEAXK@Z
 * Callees:
 *     __security_check_cookie
 *     GreGetCannonicalName
 */

void __fastcall vCheckMMInstance(char *a1, struct tagDESIGNVECTOR *a2)
{
  unsigned __int16 *v4; // rbx
  wchar_t v5; // ax
  unsigned __int64 v6; // rbx
  __int64 v7; // rdx
  signed __int64 v8; // rdi
  __int16 *v9; // rcx
  __int16 v10; // ax
  __int16 *v11; // rax
  unsigned int v12[4]; // [rsp+20h] [rbp-458h] BYREF
  __int16 Src[264]; // [rsp+30h] [rbp-448h] BYREF
  char v14[528]; // [rsp+240h] [rbp-238h] BYREF

  v12[0] = 0;
  a2->dvNumAxes = 0;
  v4 = (unsigned __int16 *)a1;
  while ( 1 )
  {
    v5 = *v4;
    if ( !*v4 )
    {
      break;
    }
    ++v4;
    if ( v5 == 40 )
    {
      if ( *v4 )
      {
        if ( !_wcsicmp(v4, L"OpenType)") )
        {
          v6 = (((char *)v4 - a1) >> 1) - 1;
          if ( v6 <= 0x7FFFFFFE )
          {
            v7 = 260LL;
            v8 = a1 - (char *)Src;
            v9 = Src;
            do
            {
              if ( !(v6 + v7 - 260) )
              {
                break;
              }
              v10 = *(__int16 *)((char *)v9 + v8);
              if ( !v10 )
              {
                break;
              }
              *v9++ = v10;
              --v7;
            }
            while ( v7 );
            v11 = v9 - 1;
            if ( v7 )
            {
              v11 = v9;
            }
            *v11 = 0;
            if ( v7 )
            {
              GreGetCannonicalName(Src, v14, v12, a2);
            }
          }
        }
      }
      return;
    }
  }
}

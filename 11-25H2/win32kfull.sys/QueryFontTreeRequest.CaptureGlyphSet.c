/*
 * XREFs of ?CaptureGlyphSet@QueryFontTreeRequest@@AEAAXXZ
 * Callers:
 *     ?CaptureUsermodeParameters@QueryFontTreeRequest@@UEAAXPEAX@Z
 * Callees:
 *     ?ObtainKernelmodeAllocation@UmfdAllocation@@SAPEAXW4FontDriverType@@_KPEAXIPEA_NP6A_N22I@Z@Z
 *     ?ReleaseKernelmodeAllocation@UmfdAllocation@@SAXPEAX@Z
 *     ?TryProbeAndReadUserModeGlyphSet@QueryFontTreeRequest@@AEAA_NPEAK0@Z
 *     _guard_dispatch_icall
 */

void __fastcall QueryFontTreeRequest::CaptureGlyphSet(QueryFontTreeRequest *this)
{
  char *v1; // rsi
  unsigned int v3; // r12d
  unsigned __int64 v4; // rdi
  __int64 v5; // rbp
  __int64 *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // eax
  char *v9; // rax
  unsigned __int64 v10; // rdx
  char *v11; // rbx
  unsigned __int16 *v12; // r8
  unsigned int v13; // r10d
  unsigned int i; // r11d
  int v15; // r9d
  unsigned __int64 v16; // rcx
  unsigned int v17; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v18; // [rsp+78h] [rbp+10h] BYREF

  v1 = (char *)*((_QWORD *)this + 11);
  if ( v1 )
  {
    v18 = 0;
    v17 = 0;
    if ( QueryFontTreeRequest::TryProbeAndReadUserModeGlyphSet(this, &v18, &v17) )
    {
      v3 = v17;
      v4 = (unsigned __int64)&v1[16 * v17 + 16];
      if ( v4 >= (unsigned __int64)(v1 + 16) )
      {
        v5 = v18;
        if ( v18 >= 16 * ((unsigned __int64)v17 + 1) )
        {
          v6 = (__int64 *)*((_QWORD *)this + 8);
          LOBYTE(v17) = 0;
          v7 = *v6;
          v8 = (**(__int64 (__fastcall ***)(QueryFontTreeRequest *))this)(this);
          v9 = UmfdAllocation::ObtainKernelmodeAllocation(
                 v8,
                 v7,
                 v1,
                 v5,
                 &v17,
                 (unsigned __int8 (__fastcall *)(void *, __int64, _QWORD))QueryFontTreeRequest::TryGlyphSetHasSameContent);
          if ( v9 )
          {
            if ( (_BYTE)v17 )
            {
              *(_DWORD *)v9 = v5;
              v11 = &v1[v5];
              *((_DWORD *)v9 + 3) = v3;
              v12 = (unsigned __int16 *)(v9 + 18);
              v13 = 0;
              for ( i = 0; i < v3; ++i )
              {
                v10 = *(_QWORD *)(v12 + 3);
                v15 = *v12;
                if ( v10 )
                {
                  if ( !(_WORD)v15 )
                  {
                    goto LABEL_19;
                  }
                  if ( v10 < v4 )
                  {
                    goto LABEL_19;
                  }
                  if ( v10 >= (unsigned __int64)v11 )
                  {
                    goto LABEL_19;
                  }
                  v16 = v10 + 4LL * *v12;
                  if ( v16 < v10 )
                  {
                    goto LABEL_19;
                  }
                  if ( v16 > (unsigned __int64)v11 )
                  {
                    goto LABEL_19;
                  }
                  *(_QWORD *)(v12 + 3) = &v9[v10 - (_QWORD)v1];
                  v10 = v13 + v15;
                  if ( (unsigned int)v10 < v13 )
                  {
                    goto LABEL_19;
                  }
                  v13 += v15;
                }
                else if ( (_WORD)v15 )
                {
                  goto LABEL_19;
                }
                v12 += 8;
              }
              if ( v13 == *((_DWORD *)v9 + 2) )
              {
                goto LABEL_21;
              }
LABEL_19:
              UmfdAllocation::ReleaseKernelmodeAllocation(v9, v10);
            }
            else
            {
LABEL_21:
              *((_QWORD *)this + 9) = v9;
            }
          }
        }
      }
    }
  }
}

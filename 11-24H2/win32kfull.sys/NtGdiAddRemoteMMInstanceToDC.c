/*
 * XREFs of NtGdiAddRemoteMMInstanceToDC
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0PUBLIC_PFTOBJ@@QEAA@PEAVPFT@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?bLoadRemoteFonts@PUBLIC_PFTOBJ@@QEAAHAEAVXDCOBJ@@PEAPEAUFONTFILEVIEW@@IPEAUtagDESIGNVECTOR@@PEAU_UNIVERSAL_FONT_ID@@PEAH@Z
 *     ?GreGetBaseUFIBits@@YAHPEAU_UNIVERSAL_FONT_ID@@PEAUFONTFILEVIEW@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnmapRemoteFonts@@YAXPEAUFONTFILEVIEW@@@Z
 *     __security_check_cookie
 *     Feature_1918348603__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 *     PALLOCMEM
 */

__int64 __fastcall NtGdiAddRemoteMMInstanceToDC(__int64 a1, void *Src, size_t Size)
{
  size_t v3; // r14
  unsigned int v6; // esi
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r14
  int BaseUFIBits; // ebx
  int v12; // edx
  __int64 v13; // rax
  struct FONTFILEVIEW **v14; // r8
  struct FONTFILEVIEW *v15; // rax
  __int64 v16; // r14
  int v17; // ebx
  int v18; // edx
  __int64 v19; // rax
  struct FONTFILEVIEW **v20; // r8
  struct FONTFILEVIEW *v21; // rax
  __int64 v22; // [rsp+40h] [rbp-188h] BYREF
  _BYTE v23[24]; // [rsp+48h] [rbp-180h] BYREF
  __int128 v24; // [rsp+60h] [rbp-168h] BYREF
  __int128 v25; // [rsp+70h] [rbp-158h]
  __int128 v26; // [rsp+80h] [rbp-148h]
  __int128 v27; // [rsp+90h] [rbp-138h]
  __int128 v28; // [rsp+A0h] [rbp-128h]
  __int128 v29; // [rsp+B0h] [rbp-118h]
  __int128 v30; // [rsp+C0h] [rbp-108h]
  __int128 v31; // [rsp+D0h] [rbp-F8h]
  _QWORD v32[14]; // [rsp+E0h] [rbp-E8h] BYREF
  _BYTE v33[8]; // [rsp+150h] [rbp-78h] BYREF
  struct tagDESIGNVECTOR v34; // [rsp+158h] [rbp-70h] BYREF

  v3 = (unsigned int)Size;
  memset_0(v33, 0, 0x50uLL);
  v6 = 0;
  LODWORD(v22) = 0;
  memset_0(&v24, 0, 0x80uLL);
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v32, a1);
  if ( !v32[0] )
  {
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v32);
    return 0LL;
  }
  if ( (*(_DWORD *)(v32[0] + 36LL) & 1) == 0 && (unsigned int)v3 <= 0x50 )
  {
    memmove(v33, Src, v3);
    if ( v34.dvNumAxes <= 0x10 )
    {
      if ( (unsigned int)Feature_1918348603__private_IsEnabledDeviceUsageNoInline() )
      {
        v10 = *(_QWORD *)(W32GetSessionState(v9, v8) + 96);
        SEMOBJ<17>::SEMOBJ<17>(&v22, v10 + 4872);
        BaseUFIBits = GreGetBaseUFIBits((struct _UNIVERSAL_FONT_ID *)v33, (struct FONTFILEVIEW *)&v24);
        SEMOBJ<17>::vUnlock(&v22, v12);
        if ( BaseUFIBits )
        {
          PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)v23, *(struct PFT **)(v10 + 20416));
          v13 = PALLOCMEM(0x88u, 1986422343LL);
          v14 = (struct FONTFILEVIEW **)v13;
          if ( v13 )
          {
            LODWORD(v22) = 1;
            v15 = (struct FONTFILEVIEW *)(v13 + 8);
            *v14 = v15;
            *(_OWORD *)v15 = v24;
            *((_OWORD *)v15 + 1) = v25;
            *((_OWORD *)v15 + 2) = v26;
            *((_OWORD *)v15 + 3) = v27;
            *((_OWORD *)v15 + 4) = v28;
            *((_OWORD *)v15 + 5) = v29;
            *((_OWORD *)v15 + 6) = v30;
            *((_OWORD *)v15 + 7) = v31;
            v6 = PUBLIC_PFTOBJ::bLoadRemoteFonts(
                   (PUBLIC_PFTOBJ *)v23,
                   (struct XDCOBJ *)v32,
                   v14,
                   1u,
                   &v34,
                   0LL,
                   (int *)&v22);
            if ( !v6 )
            {
              if ( (_DWORD)v22 )
              {
                vUnmapRemoteFonts((struct FONTFILEVIEW *)&v24);
              }
            }
            goto LABEL_17;
          }
          vUnmapRemoteFonts((struct FONTFILEVIEW *)&v24);
LABEL_15:
          v6 = 0;
        }
      }
      else
      {
        v16 = *(_QWORD *)(W32GetSessionState(v9, v8) + 96);
        SEMOBJ<17>::SEMOBJ<17>(&v22, v16 + 4872);
        v17 = GreGetBaseUFIBits((struct _UNIVERSAL_FONT_ID *)v33, (struct FONTFILEVIEW *)&v24);
        SEMOBJ<17>::vUnlock(&v22, v18);
        if ( v17 )
        {
          PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)v23, *(struct PFT **)(v16 + 20416));
          v19 = PALLOCMEM(0x88u, 1986422343LL);
          v20 = (struct FONTFILEVIEW **)v19;
          if ( v19 )
          {
            LODWORD(v22) = 0;
            v21 = (struct FONTFILEVIEW *)(v19 + 8);
            *v20 = v21;
            *((_QWORD *)&v29 + 1) = 0LL;
            DWORD1(v30) = 0;
            *(_OWORD *)v21 = v24;
            *((_OWORD *)v21 + 1) = v25;
            *((_OWORD *)v21 + 2) = v26;
            *((_OWORD *)v21 + 3) = v27;
            *((_OWORD *)v21 + 4) = v28;
            *((_OWORD *)v21 + 5) = v29;
            *((_OWORD *)v21 + 6) = v30;
            *((_OWORD *)v21 + 7) = v31;
            v6 = PUBLIC_PFTOBJ::bLoadRemoteFonts(
                   (PUBLIC_PFTOBJ *)v23,
                   (struct XDCOBJ *)v32,
                   v20,
                   1u,
                   &v34,
                   0LL,
                   (int *)&v22);
            goto LABEL_17;
          }
          goto LABEL_15;
        }
      }
    }
  }
LABEL_17:
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v32);
  return v6;
}

/*
 * XREFs of RegDeleteTreeW @ 0x1800A9940
 * Callers:
 *     RegDeleteTreeA @ 0x1800A8E90 (RegDeleteTreeA.c)
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x1800A9334 (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 *     ?Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z @ 0x180106838 (-Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z.c)
 *     ?DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z @ 0x1801229BC (-DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z.c)
 *     ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z @ 0x180140410 (-RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x180142C08 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 * Callees:
 *     RegEnumKeyExW @ 0x18004A2C0 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18004A700 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     RegDeleteKeyExInternalW @ 0x1800A9CA0 (RegDeleteKeyExInternalW.c)
 *     DeleteAllKeyValues @ 0x1800AA188 (DeleteAllKeyValues.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

LSTATUS __stdcall RegDeleteTreeW(HKEY hKey, LPCWSTR lpSubKey)
{
  int v4; // esi
  LSTATUS v5; // edi
  char *Heap; // rax
  char *v7; // r15
  WCHAR *v8; // r13
  __int64 v9; // r12
  int v10; // ebp
  HKEY *i; // r14
  LSTATUS v12; // eax
  HKEY v13; // rdx
  LSTATUS v14; // eax
  char *v15; // rbx
  HKEY *v17; // rbx
  _UNICODE_STRING *v18; // rbp
  DWORD cchName; // [rsp+90h] [rbp+18h] BYREF
  HKEY hKeya; // [rsp+98h] [rbp+20h] BYREF

  hKeya = 0LL;
  v4 = 0;
  v5 = 0;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x3000uLL);
  v7 = Heap;
  if ( !Heap )
    return 8;
  memset_0(Heap, 0, 0x3000uLL);
  v8 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x202uLL);
  if ( v8 )
  {
    if ( !lpSubKey || !*lpSubKey || RtlCreateUnicodeString((PUNICODE_STRING)(v7 + 8), lpSubKey) )
    {
      *(_QWORD *)v7 = hKey;
      v9 = 0LL;
      v10 = 1;
      for ( i = (HKEY *)v7; ; *i = hKeya )
      {
        while ( 1 )
        {
          if ( v4 < 0 )
            goto LABEL_20;
          v5 = RegOpenKeyExInternalW(*i, (PCWSTR)i[2], 0, 0x2000000u, (PHANDLE)&hKeya, 0LL);
          if ( v5 )
            goto LABEL_18;
          cchName = 257;
          v12 = RegEnumKeyExW(hKeya, 0, v8, &cchName, 0LL, 0LL, 0LL, 0LL);
          v5 = v12;
          if ( v12 != 259 )
            break;
          v13 = i[2];
          if ( v13 )
            v14 = RegDeleteKeyExInternalW(*i, v13, 0LL, 0LL);
          else
            v14 = DeleteAllKeyValues(hKey);
          v5 = v14;
          RegCloseKey(hKeya);
          if ( v5 )
            goto LABEL_18;
          v15 = &v7[24 * v4];
          RtlFreeUnicodeString((PUNICODE_STRING)(v15 + 8));
          *(_OWORD *)(v15 + 8) = 0LL;
          if ( v4 > 0 )
          {
            RegCloseKey(*i);
            *i = 0LL;
          }
          --v4;
          --v10;
          --v9;
          i -= 3;
        }
        if ( v12 )
          break;
        if ( v10 >= 512 || (v8[cchName] = 0, !RtlCreateUnicodeString((PUNICODE_STRING)&v7[16 * v10 + 8 + 8 * v10], v8)) )
        {
          RegCloseKey(hKeya);
          v5 = 8;
LABEL_18:
          if ( v4 > 0 )
          {
            v17 = (HKEY *)&v7[24 * v9];
            v18 = (_UNICODE_STRING *)&v7[16 * v4 + 8 + 8 * v4];
            do
            {
              RtlFreeUnicodeString(v18);
              RegCloseKey(*v17);
              --v4;
              v17 -= 3;
              v18 = (_UNICODE_STRING *)((char *)v18 - 24);
            }
            while ( v4 > 0 );
          }
          RtlFreeUnicodeString((PUNICODE_STRING)(v7 + 8));
          goto LABEL_20;
        }
        ++v4;
        ++v10;
        ++v9;
        i += 3;
      }
      RegCloseKey(hKeya);
      goto LABEL_18;
    }
    v5 = 8;
LABEL_20:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  }
  else
  {
    v5 = 8;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  return v5;
}
